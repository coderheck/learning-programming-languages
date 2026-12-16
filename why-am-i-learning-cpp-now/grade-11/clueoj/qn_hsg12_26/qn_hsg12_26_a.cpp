#include <iostream>
using namespace std;
#define tname "qn_hsg12_26_a"
#define ll long long 
// __extension__ typedef __int128 i128;
// const ll maxn=200005,inff=1ll<<62;
ll gcd(const ll &a,const ll &b){return b ? gcd(b,a%b) : a;}
ll lcm(const ll &a,const ll &b){return a/gcd(a,b)*b;}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	ll l,r,a,b,lc;
	cin>>l>>r>>a>>b;
	lc=lcm(a,b);
	ll	res1=r/a-(l-1)/a,
		res2=r/b-(l-1)/b;
	res1-=r/lc-(l-1)/lc;
	res2-=r/lc-(l-1)/lc;
	cout<<res1+res2;
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
