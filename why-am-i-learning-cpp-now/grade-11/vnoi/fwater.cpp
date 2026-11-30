#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>
using namespace std;
#define tname "fwater"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=305;
ll n,m,par[maxn],sz[maxn],w[maxn],res=0;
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
void initset(){
	for(ll i=1;i<=n;i++){par[i]=i,sz[i]=1;}
}
void loadinput(){
	cin>>n;
	for(ll i=1;i<=n;i++){cin>>w[i];}
	for(ll i=1;i<=n;i++){
		for(ll j=1,w;j<=n;j++){
			cin>>w;
			if(i!=j){g.push_back({i,j,w});}
		}
	}
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	// đào giếng / nối ống => quy về nối ống, đào giếng trở thành nối
	// ống với một đỉnh ảo coi là có giếng nước
	// => bài toán mst với bổ sung đỉnh ảo
	loadinput();
	initset();
	par[n+1]=n+1,sz[n+1]=1;
	for(ll i=1;i<=n;i++){g.push_back({i,n+1,w[i]});}
	sort(g.begin(),g.end());
	for(const edge &ee:g){
		if(ff(ee.u)!=ff(ee.v)){
			res+=ee.w;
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
