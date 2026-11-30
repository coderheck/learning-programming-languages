#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
#define tname "nkracing"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=10005;
ll n,m,par[maxn],sz[maxn],vis[maxn],res=0;
ll ff(const ll &u){return u==par[u]?u:par[u]=ff(par[u]);}
void uu(ll u,ll v){
	u=ff(u),v=ff(v);
	if(u==v){return;}
	if(sz[u]<sz[v]){swap(u,v);}
	par[v]=u;sz[u]+=sz[v];
}
struct edge{
	ll u,v,w;
	bool operator<(const edge &rhs)const{return w>rhs.w;}
};
vector<edge>g;
void initset(){
	for(ll i=1;i<=n;i++){par[i]=i,sz[i]=1;}
}
void loadedges(){
	for(ll i=1,u,v,w;i<=m;i++){
		cin>>u>>v>>w;
		g.push_back({u,v,w});
	}
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	// xây dựng cây khung lớn nhất => chọn các cạnh nhỏ nhất tạo chu 
	// trình để đặt cam
	cin>>n>>m;
	initset();
	loadedges();
	sort(g.begin(),g.end());
	for(const edge &ee:g){
		if(ff(ee.u)==ff(ee.v)){
			res+=ee.w;
		}else{
			uu(ee.u,ee.v);
		}
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
