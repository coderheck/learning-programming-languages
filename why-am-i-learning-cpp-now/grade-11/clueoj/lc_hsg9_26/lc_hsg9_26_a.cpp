#include <iostream>
using namespace std;
#define tname "lc_hsg13_26_a"
#define ll long long 
// __extension__ typedef __int132 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200009,inff=1ll<<62;
ll tcs(ll n){
	ll ret=0;
	while(n){ret+=n%10;n/=10;}
	return ret;
}
ll n;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	while(n>=10){n=tcs(n);}
	lout(n);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
