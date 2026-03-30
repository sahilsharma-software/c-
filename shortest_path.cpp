#include<iostream>
#include<vector>
#include<unordered_map>
#include<list>
#include<stack>
#include<limits.h>
using namespace std;

class graph
{
	public:
		unordered_map<int, list < pair < int , int > > > adj;
		void addEdge(int u ,int v, int weight)
		{
			pair <int , int > p = make_pair(v,weight);
			adj[u].push_back(p);
		}
void printAdj()
{
	for(auto i : adj)
	{
		cout<<i.first<<"->"<<ends;
		for(auto j: i.second)
		{
			cout<<"( "<<j.first<<" , "<<j.second<<")"<<ends;
		}
		cout<<endl;
	}
  }	
  void dfs(int node , unordered_map<int,bool> & vis, stack<int> &topo)
  {
  	
  	vis[node]=true;
  	
  	for(auto neighbour:adj[node])
  	{
  		if(!vis[neighbour.first])
  		{
  			dfs(neighbour.first,vis,topo);
		}
	  }
  	topo.push(node);
  }	
  void getShortestPath(int src,vector<int> &dist, stack<int> &stk)
  {
  	dist[src]=0;
  	while(!stk.empty())
  	{
  		int top= stk.top();
  		stk.pop();
  		if(dist[top]!=INT_MAX)
  		{
		  for(auto i :adj[top])	
		  {
		  	if(dist[top]+i.second < dist[i.first])
		  	{
		  		dist[i.first]=dist[top]+i.second;
		  		
			}
		  }
		}
  		
  		
	}
  	
  	
  	
  	
  }
};
int main()
{
	graph g;
	g.addEdge(0,1,5);
	g.addEdge(0,2,3);
	g.addEdge(1,2,2);
	g.addEdge(1,3,6);
	g.addEdge(2,3,7);
	g.addEdge(2,4,4);
	g.addEdge(2,5,2);
	g.addEdge(3,4,-1);
	g.addEdge(4,5,-2);
	
	
	g.printAdj();
	unordered_map <int, bool> visited;
	stack<int> stk;
	
	int n= 6;
	
	for(int i = 0;i<6;i++)
	{
		if(!visited[i])
		{
			g.dfs(i,visited,stk);
		}
	}
	int src = 1;
	vector<int> distance(n,INT_MAX);
	g.getShortestPath(src,distance,stk);
	
	cout<<"ANSWER IS ::"<<ends;
	for(int i=0;i<n;i++)
	{
		cout<<distance[i]<<" ";
	}
	return 0;
}

