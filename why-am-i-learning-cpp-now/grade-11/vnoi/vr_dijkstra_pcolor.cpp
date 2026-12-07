#include <iostream>
#include <queue>
#include <vector>
using namespace std;
#define tname "vr_dijkstra_pcolor"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=200005,inff=1ll<<62;
ll n,L,R,C,st,en;
struct edge{
	ll v,w;
	bool operator<(const edge &rhs)const{return w>rhs.w;}
};
vector<vector<edge>>g;
void dijk(){
	priority_queue<edge>pq;
	vector<ll>d(maxn,inff);
	d[st]=0,pq.push({st,0});
	while(pq.size()){
		ll u=pq.top().v,du=pq.top().w;pq.pop();
		if(du!=d[u]){continue;}
		if(u==en){lout(du);return;}
		for(const edge &nx:g[u]){
			ll v=nx.v,dv=nx.w;
			if(d[v]>du+dv){
				d[v]=du+dv;
				pq.push({v,d[v]});
			}
		}
	}
	lout(d[en]);
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>L>>R>>C>>st>>en;
	g.assign(maxn,vector<edge>());
	for(ll i=1,c;i<=n;i++){
		cin>>c;
		if(i!=n){
			g[i].push_back({i+1,R});
		}
		if(i!=1){
			g[i].push_back({i-1,L});
		}
		g[i].push_back({n+c,C});
		g[n+c].push_back({i,0});
	}
	dijk();
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
