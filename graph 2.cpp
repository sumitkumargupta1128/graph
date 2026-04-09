#include<iostream>
#include<vector>
using namespace std;
int main()
{
	int v=6;
	vector<int> num[v];
	num[1].push_back(2);
	num[2].push_back(1);
	num[1].push_back(3);
	num[3].push_back(1); 
	num[2].push_back(4);
	num[4].push_back(2);
	num[3].push_back(5);
	num[5].push_back(3);
	num[4].push_back(5);
	num[5].push_back(4);
	for(int i=1;i<v;i++)
	{
		cout<<i<<"->";
		for(int j=0;j<num[i].size();j++)
		{
			cout<<num[i][j];
			
		}
		cout<<endl;
	}
}