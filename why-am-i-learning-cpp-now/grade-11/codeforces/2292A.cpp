#include <iostream>
#include <unordered_map>
#include <utility>
using namespace std;
#define tname "2292A"
#define ll long long 
#define umap unordered_map
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll t,a,b,l;
void solve(){
	umap<ll,ll>cnt;
	cnt.max_load_factor(0.25);
	cnt.reserve(l+5);
	cin>>l>>a>>b;
	for(ll i=0;;i+=a){
		// lout(i<<" "<<i%l);
		if(cnt.find(i%l)!=cnt.end()){break;}
		cnt[i%l]++;
	}
	ll res=0;
	for(ll i=0;;i+=b){
		if(i!=0 and i%l==0){break;}
		// lout(i<<" "<<i%l);
		if(cnt.find(i%l)!=cnt.end()){res++;}
		// cnt[i%l]++;
	}
	lout(res);
	// for(const pair<ll,ll> it:cnt){
	// 	lout(it.first);
	// }
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>t;
	while(t--){solve();}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
