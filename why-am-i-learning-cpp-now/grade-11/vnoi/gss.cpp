#include <algorithm>
#include <iostream>
using namespace std;
#define tname "gss"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=200005,inff=1ll<<62;
struct node{
	ll pre,suf,sum,res;
	static node init(){return{-inff,-inff,0,-inff};}
	static node merge(const node &a,const node &b){
		return{
			.pre = max(a.pre, b.pre + a.sum),
			.suf = max(b.suf, a.suf + b.sum),
			.sum = a.sum + b.sum,
			.res = max({a.res, b.res, a.suf + b.pre}),
		};
	}
};
ll n,a[maxn],m,x,y;
node st[maxn*4+5];
void ini(const ll &id=1,const ll &l=1,const ll &r=n){
	if(l==r){
		st[id]={a[l],a[l],a[l],a[l]};
		return;
	}
	ll m=(l+r)>>1;
	ini(id<<1,l,m); ini(id<<1|1,m+1,r);
	st[id]=node::merge(st[id<<1], st[id<<1|1]);
}
node ask(const ll &u,const ll &v,const ll &id=1,const ll &l=1,const ll &r=n){
	if(u>r or v<l){return node::init();}
	if(u<=l and v>=r){return st[id];}
	ll m=(l+r)>>1;
	node	lt=ask(u,v,id<<1,l,m),
			rt=ask(u,v,id<<1|1,m+1,r);
	return node::merge(lt,rt);
}
void solve(){
	cin>>x>>y;
	lout(ask(x,y).res);
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	for(ll i=1;i<=n;i++){cin>>a[i];}
	ini();
	cin>>m;
	while(m--){solve();}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
