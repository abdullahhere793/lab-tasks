#include <iostream>
#include <map>
#include<algorithm>
#include <vector>
#include <string>
#include <set>
//Q1
//void library_Visitors(int n, std::vector<int> v) {
//	std::map<int, int> m;
//	for (auto c : v) {
//		m[c] = m[c] + 1;
//	}
//	std::cout << m.size()<<std::endl;
//	auto it = m.begin();
//	while (it != m.end())
//	{
//		std::cout << it->first << " ";
//		++it;
//	}
	
//}


//Q2
//void Repeated_Ticlet(int n, std::vector<int> v)
//{
//	std::map<int, int> m;
//	for (int i = 0; i < n; ++i)
//
//	{
//		m[v[i]] = m[v[i]] + 1;
//		auto it = m.begin();
//		while (it != m.end()) {
//				if (it->second > 1) {
//					std::cout << it->first;
//					return;
//				}
//				it++;
//		}
//
//
//
//	}

//	std::cout << -1;
//}

//Q3
//void fruit_Basket(int n, std::string s[]) {
//	std::map<std::string, int> m;
//	for (int i = 0;i < n;i++)
//	{
//		m[s[i]] = m[s[i]] + 1;
//
//	}
//	auto it = m.begin();
//	while (it != m.end()) {
//		std::cout << it->first << " : " << it->second<<std::endl;
//		++it;
//	}
//}


//Q4
//void Common_friends(int n1,int n2, std::vector<int> v1, std::vector<int> v2) {
//	std::set<int> s1,s2;
//	for (auto i : v1) {
//		s1.insert(i);
//	}
//	for (auto i : v2) {
//		s2.insert(i);
//	}
//
//	int flag=0;
//
//	int max;
//	int flag1=0;
//
//	if (s1.size() > s2.size())
//	{
//		max = s1.size();
//		flag = 1;
//	}
//	else
//		max = s2.size();
//	if (flag)
//	{
//		auto it1 = s1.begin();
//
//		for (int i = 0; i < max; ++i)
//		{
//			auto it2 = s2.begin();
//			for (int j = 0;j < s2.size(); ++j)
//			{
//
//				if (*it1 == *it2) {
//					std::cout << *it1 << " ";
//					flag1 = 1;
//				}
//				++it2;
//			}
//			++it1;
//		}
//		
//	}
//
//
//	else
//	{
//		auto it2 = s2.begin();
//		for (int i = 0; i < max; ++i)
//		{
//			auto it1 = s1.begin();
//			for (int j = 0;j < s1.size(); ++j)
//			{
//
//				if (*it1 == *it2) {
//					std::cout << *it1 << " ";
//					flag1 = 1;
//				}
//				++it1;
//			}
//			++it2;
//		}
//		
//	}
//	if (flag1 == 0) {
//		std::cout << "None";
//	}
//
//	
//}
int main() {
	//Q1
	//std::vector<int> vec{ 5,3,5,1,3,9,1 };
	//library_Visitors(7, vec);

	//Q2
	//std::vector<int> vec{ 1,2,3 };
	//Repeated_Ticlet(3, vec);

	//Q3
	//std::string str[] = { "apple","banana","apple","mango","banana","apple","kiwi" };
	//fruit_Basket(7, str);

	//Q4
	//std::vector<int> v1{ 1,4,6,8,9 }, v2{ 9,2,4,7 };
	//Common_friends(2, 2, v1, v2);

	return 0;
}