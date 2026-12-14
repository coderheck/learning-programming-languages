#include <iostream>
#include <vector>
using namespace std;
#define ll long long 
const ll maxn=100005;
ll n,par[maxn],dep[maxn];
vector<vector<ll>>g(maxn);
void dfs(const ll &u,const ll &p){
	par[u]=p;
	dep[u]=dep[p]+1;
	for(const ll &v:g[u]){
		if(v==p){continue;}
		dfs(v,u);
	}
}
ll lca(ll u,ll v){
	if(dep[u]<dep[v]){swap(u,v);}
	while(dep[u]>dep[v]){u=par[u];}
	if(u==v){return u;}
	while(u!=v){u=par[u],v=par[v];}
	return u;
}
int main(){
	cin>>n;
	for(ll i=1,u,v;i<n;i++){
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	dfs(1,0);
	// for(ll i=1;i<=n;i++){cout<<i<<" "<<par[i]<<"\n";}
	cout<<lca(9,12);
}
