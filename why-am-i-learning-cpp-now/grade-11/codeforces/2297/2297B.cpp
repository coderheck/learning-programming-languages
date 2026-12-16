#include <algorithm>
#include <iostream>
using namespace std;
#define tname "2297B"
#define ll long long 
// __extension__ typedef __int128 i128;
const ll inff=1ll<<62;
ll gcd(const ll &a,const ll &b){return b ? gcd(b,a%b) : a;}
ll lcm(const ll &a,const ll &b){return a/gcd(a,b)*b;}
ll ff(const ll &n){
	if(not (n&1)){
		return 2;
	}else{
		for(ll i=3;i*i<=n;i+=2){
			if(n%i==0){return i;}
		}
		return n;
	}
}
void solve(){
	ll a,b;cin>>a>>b;
	if(a==b){cout<<"-1\n";return;}
	ll res=inff;
	for(ll i=1;i*i<=a;i++){
		if(a%i==0){
			if(b%i!=0){res=min(res,i);}
			ll j=a/i;
			if(b%j!=0){res=min(res,j);}
		}
	}
	for(ll i=1;i*i<=b;i++){
		if(b%i==0){
			if(a%i!=0){res=min(res,i);}
			ll j=b/i;
			if(a%j!=0){res=min(res,j);}
		}
	}
	cout<<res<<"\n";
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
