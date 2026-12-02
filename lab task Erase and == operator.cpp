#include<iostream>
using namespace std;
#include <iostream>
using namespace std;

template<typename T>
class set
{
private:
	struct node
	{
		T val;
		node* left, *right, *parent;
		node(node* h) : val(), left(h), right(h), parent(h) {}
	};

	node* root;
	node* head;
	int n;

	bool search_r(const T& v, node* ptr) const
	{
		if (ptr == head)
			return false;
		if (v < ptr->val)
			return search_r(v, ptr->left);
		if (ptr->val < v)
			return search_r(v, ptr->right);
		return true;
	}

	void inorder(node* r) const
	{
		if (r == head)
			return;
		inorder(r->left);
		cout << r->val << " ";
		inorder(r->right);
	}

	void clear_r(node* r)
	{
		if (r == head)
			return;
		clear_r(r->left);
		clear_r(r->right);
		delete r;
	}

	
public:
	
	class iterator
	{
	private:
		node* ptr;
		node* head;
		friend class set;

	public:
		iterator(node* p = nullptr, node* h = nullptr) : ptr(p), head(h) {}

		const T& operator*() const
		{
			return ptr->val;
		}

		const T* operator->() const
		{
			return &(ptr->val);
		}

		iterator& operator++()
		{
			if (ptr == head)
				return *this;

			// Case 1: Right subtree exists -> go to leftmost node in right subtree
			if (ptr->right != head)
			{
				ptr = ptr->right;
				while (ptr->left != head)
					ptr = ptr->left;
			}
			// Case 2: No right subtree -> climb up until we move up from a left child
			else
			{
				node* p = ptr->parent;
				while (p != head && ptr == p->right)
				{
					ptr = p;
					p = p->parent;
				}
				ptr = p; // Becomes head (end()) if we were at the largest element
			}
			return *this;
		}


		bool operator!=(const iterator& other) const
		{
			return ptr != other.ptr;
		}

	};


	iterator begin() const
	{
		return iterator(head->left, head);
	}

	iterator end() const
	{
		return iterator(head, head);
	}

	set()
	{
		head = new node(nullptr);
		head->parent = head->left = head->right = head;
		root = head;
		n = 0;
	}

	~set()
	{
		clear_r(root);
		delete head;
	}

	

	bool insert(const T& v)
	{
		if (root == head)
		{
			node* temp = new node(head);
			temp->val = v;
			head->parent = head->left = head->right = temp;
			root = temp;
			++n;
			return true;
		}

		node* ptr = root;
		while (true)
		{
			if (v < ptr->val)
			{
				if (ptr->left != head)
					ptr = ptr->left;
				else
				{
					node* temp = new node(head);
					temp->val = v;
					ptr->left = temp;
					temp->parent = ptr;
					if (v < head->left->val)
						head->left = temp;
					++n;
					return true;
				}
			}
			else if (ptr->val < v)
			{
				if (ptr->right != head)
					ptr = ptr->right;
				else
				{
					node* temp = new node(head);
					temp->val = v;
					ptr->right = temp;
					temp->parent = ptr;
					if (head->right->val < v)
						head->right = temp;
					++n;
					return true;
				}
			}
			else
			{
				return false; // Duplicate ignored
			}
		}
	}

	

	void display() const
	{
		inorder(root);
	}

	bool search(const T& v) const
	{
		return search_r(v, root);
	}

	int size() const
	{
		return n;
	}


	iterator erase(iterator pos)
	{
		node*ptr, *temp;
			ptr = pos.ptr;
		temp = ptr;

		if (ptr->left == head && ptr->right == head)
		{
			if (ptr == ptr->parent->left) {
				ptr->parent->left = head;
				delete ptr;
			}

			else if (ptr == ptr->parent->right)
			{
				ptr->parent->right = head;
				delete ptr;

			}
		}


		else if (ptr->left != head && ptr->right == head)
		{
			if (ptr == ptr->parent->left) {
				ptr->parent->left = ptr->left;
				ptr->left->parent = ptr->parent;
				delete ptr;
			}


			else
			{

				ptr->parent->right = ptr->left;
				ptr->left->parent = ptr->parent;
				delete ptr;

			}

		}


		else if (ptr->left == head && ptr->right != head)
		{
			if (ptr == ptr->parent->left) {
				ptr->parent->left = ptr->right;
				ptr->right->parent = ptr->parent;
				delete ptr;
			}


			else
			{

				ptr->parent->right = ptr->right;
				ptr->right->parent = ptr->parent;
				delete ptr;

			}

		}

		else if (ptr->left != head && ptr->right != head)
		{

			temp = pos.ptr;
			++pos;
			ptr = pos.ptr;
			if (ptr == ptr->parent->left) {
				ptr->parent->left = ptr->right;
				ptr->right->parent = ptr->parent;
				delete ptr;
			}

			else
			{

				ptr->parent->right = ptr->right;
				ptr->right->parent = ptr->parent;
				delete ptr;
			}

			ptr->left = temp->left;
			temp->left->parent = ptr;
			ptr->right = temp->right;
			temp->right->parent = ptr;

			if (temp == temp->parent->left) {
				ptr->parent = temp->parent;
				temp->parent->left = ptr;
			}

			else
			{
				ptr->parent = temp->parent;
				temp->parent->right = ptr;
			}

			delete temp;
			--n;
			return iterator(ptr, head);

		}
		--n;
		return iterator(temp, head);
	}



	void helper(node*r, set& o)
	{
		if (r == head)
			return;

		o.insert(r->val);
		helper(r->left,o);
		helper(r->right, o);
	}
	
	
	set& operator=( set& rhs)
	{
		helper(root, rhs);
		return rhs;
			
	}

};



	int main()
	{
		set<int> obj;
		obj.insert(5);
		obj.insert(2);
		obj.insert(3);
		obj.insert(7);


		set<int> obj1;
		

		obj.display();
		cout << endl;
		auto it = obj.begin();
		++it;
		obj.erase(it);
		obj.display();
		obj1 = obj;

		obj1.display();
	}