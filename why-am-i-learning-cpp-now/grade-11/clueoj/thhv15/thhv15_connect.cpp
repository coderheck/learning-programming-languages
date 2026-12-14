#include <iostream>
#include <vector>
using namespace std;
#define tname "thhv15_connect"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll n,m;
vector<vector<ll>>g;
vector<bool>vis;
vector<ll>ccs;
ll cc=0;
void dfs(const ll &u){
	vis[u]=true;cc++;
	for(const ll &v:g[u]){
		if(not vis[v]){dfs(v);}
	}
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m;
	g.assign(n+5,vector<ll>());
	vis.assign(n+5,false);
	while(m--){
		ll u,v;cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	for(ll i=1;i<=n;i++){
		if(not vis[i]){cc=0;dfs(i);ccs.push_back(cc);}
	}
	if(ccs.size()==1){
		lout(ccs.back());
	}else if(ccs.size()>=2){
		ll st=0,nd=0;
		for(const ll &sz:ccs){
			if(sz>st){nd=st;st=sz;}else if(sz>nd){nd=sz;}
		}
		lout(st+nd);
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
