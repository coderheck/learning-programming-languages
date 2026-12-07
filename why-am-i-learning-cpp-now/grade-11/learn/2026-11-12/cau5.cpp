#include <iostream>
#include <vector>
#include <queue>
using namespace std;
#define tname "cau5"
#define ll long long
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=200005,inff=1ll<<62;
struct edge{
    ll v,w;
    bool operator<(const edge &rhs)const{return w>rhs.w;}
};
ll n,m,k;
vector<vector<edge>>g;
vector<ll>d;
void dijk(){ // st = 1, de = n
    d.assign(n+5,inff);
    priority_queue<edge>pq;
    d[1]=0;pq.push({1,0});
    while(pq.size()){
        ll u=pq.top().v,du=pq.top().w;pq.pop();
        if(du!=d[u]){continue;}
        if(u==n){lout(du);return;}
        for(const edge &nx:g[u]){
            ll v=nx.v,dv=nx.w;
            if(d[v]>du+dv){
                d[v]=du+dv;
                pq.push({v,d[v]});
            }
        }
    }
    lout("-1");
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
        freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
    cin>>n>>m>>k;
    g.assign(n+5,vector<edge>());
    for(ll i=1,u,v,w;i<=m;i++){
        cin>>u>>v>>w;
        g[u].push_back({v,w});
        g[v].push_back({u,w});
    }
    if(k==0){
        // sub 1: normal dijkstra
        dijk();
    }
}
// yo = gurt
// your = mom
// seg = tree
// code = fire
// status = AC
