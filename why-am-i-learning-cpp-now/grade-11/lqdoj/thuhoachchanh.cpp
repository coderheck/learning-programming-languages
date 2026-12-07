#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
#define tname "thuhoachchanh"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=3005;
void solve(){
	ll n,v;cin>>n>>v;
	vector<ll>cnt(maxn,0);
	ll maxa=0;
	for(ll i=1,a,b;i<=n;i++){
		cin>>a>>b;
		cnt[a]+=b;
		if(a>maxa){maxa=a;}
	}
	ll res=0,carry=0;
	for(ll d=1;d<=maxa+1;d++){
		ll	old=min(v,carry),
			rem=v-old,
			neww=min(rem,cnt[d]);
		res+=old+neww;
		carry=cnt[d]-neww;
	}
	lout(res);
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	ll t;cin>>t;
	while(t--){solve();}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
