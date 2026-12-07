#include<iostream>
#include<queue>
#include<algorithm>
#include<vector>
using namespace std;
#define tname "school"
#define ll long long
const ll maxn=100005,inff=1ll<<62;
ll n,m,k,x,p[maxn];
struct edge{
    ll v,w;
    bool operator<(const edge &rhs)const{return w>rhs.w;}
};
vector<vector<edge>>g(maxn);
vector<ll>d;
void ijk(const ll &st){
    priority_queue<edge>pq;
    d.assign(n+5,inff);
    pq.push({st,0});d[st]=0;
    while(pq.size()){
        ll u=pq.top().v,du=pq.top().w; pq.pop();
        if(du!=d[u]){continue;}
        for(const edge &nx:g[u]){
            ll v=nx.v,dv=nx.w;
            if(d[v]>du+dv){
                d[v]=du+dv,pq.push({v,d[v]});
            }
        }
    }
}
int main(){
    if(fopen(tname".inp","r")){
        freopen(tname".inp","r",stdin);
        freopen(tname".out","w",stdout);
    }
    cin.tie(0)->sync_with_stdio(0);
    cin>>n>>m>>k>>x;
    g.resize(m+5);
    for(ll i=1;i<=m;i++){
        ll u,v,w;cin>>u>>v>>w;
        g[u].push_back({v,w});
        g[v].push_back({u,w});
    }
    for(ll i=1;i<=k;i++){cin>>p[i];}
    // sub 1: k = 1 => duyet tim do dai ngan nhat den
    // cac kvuc va duyet O(n) cac kvuc
    ll res=inff;
    for(ll i=1,maxx;i<=k;i++){
        ijk(p[i]);
        maxx=-inff;
        for(ll j=1;j<=n;j++){
            if(j!=p[i] and d[j]<=x){maxx=max(maxx,j);}
        }
        res=min(res,maxx);
    }
    cout<<res;
}
