#include <iostream>
#include <algorithm>
#include <utility>
#include <vector>
using namespace std;
#define tname "kruskal"
#define ll long long 
const ll maxn=200005;
ll par[maxn],sz[maxn];
ll ff(const ll &u){return u==par[u]?u:par[u]=ff(par[u]);}
void uu(ll u,ll v){
	u=ff(u),v=ff(v);
	if(u==v){return;}
	if(sz[u]<sz[v]){swap(u,v);}
	par[v]=u;sz[u]+=sz[v];
}
struct edge{
	ll u,v,w;
	bool operator<(const edge &rhs)const{return w<rhs.w;}
};
vector<edge>g;
ll n,m,res=0;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){par[i]=i,sz[i]=1;}
	for(ll i=1,u,v,w;i<=m;i++){
		cin>>u>>v>>w;
		g.push_back({u,v,w});
	}
	sort(g.begin(),g.end());
	for(const edge &ee:g){
		if(ff(ee.u)!=ff(ee.v)){
			res+=ee.w;
			uu(ee.u,ee.v);
			// cout<<ee.u<<" - "<<ee.v<<"\n";
		}
	}
	cout<<res;
}
