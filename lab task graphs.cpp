#include <iostream>
#include <vector>
#include <list>
#include <utility>
#include <string>
using namespace std;

class Graph
{
private:
	vector<string> vertices;
	vector<list<pair<string, int>>> G;

public:

	
	Graph(int V)
	{
		vertices.reserve(V);
		G.reserve(V);

		cout << "Graph Created" << endl;
	}


	void addVertex(string vertex)
	{
		for (int i = 0; i < vertices.size(); i++)
		{
			if (vertices[i] == vertex)
			{
				cout << "Vertex already exists!" << endl;
				return;
			}
		}

		vertices.push_back(vertex);
		G.push_back(list<pair<string, int>>());
	}


	void addEdge(pair<string, string> vertex, int weight)
	{
		int index1 = -1;
		int index2 = -1;

		for (int i = 0; i < vertices.size(); i++)
		{
			if (vertices[i] == vertex.first)
				index1 = i;

			if (vertices[i] == vertex.second)
				index2 = i;
		}

		if (index1 == -1 || index2 == -1)
		{
			cout << "Vertex does not exist!" << endl;
			return;
		}

	
		for (auto edge : G[index1])
		{
			if (edge.first == vertex.second)
			{
				cout << "Edge already exists!" << endl;
				return;
			}
		}

		G[index1].push_back({ vertex.second, weight });
		G[index2].push_back({ vertex.first, weight });
	}

	
	void neighbours(string vertex)
	{
		int index = -1;

		for (int i = 0; i < vertices.size(); i++)
		{
			if (vertices[i] == vertex)
			{
				index = i;
				break;
			}
		}

		if (index == -1)
		{
			cout << "Vertex does not exist!" << endl;
			return;
		}

		cout << "Neighbours of " << vertex << " : ";

		for (auto edge : G[index])
		{
			cout << edge.first << " ";
		}

		cout << endl;
	}

	
	void operator[](string vertex)
	{
		neighbours(vertex);
	}

	
	int degree(string vertex)
	{
		int index = -1;

		for (int i = 0; i < vertices.size(); i++)
		{
			if (vertices[i] == vertex)
			{
				index = i;
				break;
			}
		}

		if (index == -1)
		{
			cout << "Vertex does not exist!" << endl;
			return -1;
		}

		return G[index].size();
	}

	
	~Graph()
	{
		cout << "Graph Destroyed!" << endl;
	}
};

int main()
{
	Graph G(4);


	G.addVertex("A");
	G.addVertex("B");
	G.addVertex("C");
	G.addVertex("D");

	
	G.addEdge({ "A", "B" }, 10);
	G.addEdge({ "B", "C" }, 9);
	G.addEdge({ "C", "D" }, 6);

	
	G.neighbours("A");
	G["B"];
	G["C"];
	G.neighbours("D");

	
	cout << "\nDegree of Vertices:" << endl;

	cout << "A: " << G.degree("A") << endl;
	cout << "B: " << G.degree("B") << endl;
	cout << "C: " << G.degree("C") << endl;
	cout << "D: " << G.degree("D") << endl;

	return 0;
}