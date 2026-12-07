#include <iostream>
#include <vector>
using namespace std;
#define tname "alternatingcoins"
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
	ll len=0,pre=0,suf=0,res=0;
};
node merge(const node &l,const node &r){
	return{
		.len = l.len+r.len,
		.pre = l.pre == l.len ? l.len + r.pre : l.pre,
		.suf = r.suf == r.len ? r.len + l.suf : r.suf,
		.res = l.res + r.res + l.suf * r.pre
	};
}
ll n,q,m,a[maxn];
vector<ll>d;
vector<node>st;
void make(const ll &id=1,const ll &l=1,const ll &r=m){
	if(l==r){
		st[id]={1,d[l],d[l],d[l]};
		return;
	}
	ll m=(l+r)>>1;
	make(id<<1, l, m);make(id<<1|1, m+1, r);
	st[id]=merge(st[id<<1], st[id<<1|1]);
}
void upd(const ll &pos,const ll &id=1,const ll &l=1,const ll &r=m){
	if(l==r){
		d[pos]^=1;
		st[id]={1,d[pos],d[pos],d[pos]};
		return;
	}
	ll m=(l+r)>>1;
	if(pos<=m){
		upd(pos, id<<1, l, m);
	}else{
		upd(pos, id<<1|1, m+1, r);
	}
	st[id]=merge(st[id<<1], st[id<<1|1]);
}
node ask(const ll &u,const ll &v,const ll &id=1,const ll &l=1,const ll &r=m){
	if(u>r||v<l){return {0,0,0,0};}
	if(u<=l&&v>=r){return st[id];}
	ll m=(l+r)>>1;
	return merge(ask(u, v, id<<1, l, m), ask(u, v, id<<1|1, m+1, r));
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>q;
	for(ll i=1;i<=n;i++){cin>>a[i];}
	m=n-1;
	if(m>0){
		d.assign(m+5,0);
		for(ll i=1;i<=m;i++){d[i]=a[i]^a[i+1];}
		st.resize(m*4+5);
		make();
	}
	ll t,l,r;
	while(q--){
		cin>>t>>l>>r;
		if(t==1){
			if(l>1){upd(l-1);}
			if(r<n){upd(r);}
		}else{
			ll res=r-l+1;
			if(l<r){res += ask(l,r-1).res;}
			lout(res);
		}
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
