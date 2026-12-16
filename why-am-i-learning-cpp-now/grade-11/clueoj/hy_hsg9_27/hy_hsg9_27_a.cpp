#include <iostream>
using namespace std;
#define tname "hy_hsg9_27_a"
#define ll long long 
// __extension__ typedef __int128 i128;
// const ll maxn=200005,inff=1ll<<62;

int main(){
	if(fopen(tname".inp","r")){
		// freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	ll a,b;cin>>a>>b;
	if(a<=2 or b<=2){cout<<a*b<<" 0";return 0;}
	ll aa=a*b;
	a-=2,b-=2;
	cout<<aa-a*b<<" "<<a*b;
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
