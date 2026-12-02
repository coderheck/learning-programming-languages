#include <iostream>
using namespace std;
#define tname "hsgquangnam2122tongvaluythua"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll modn=1000000007;
ll a,n;
void fastpowmod(){
	a%=modn;
	if(!a){cout<<"0";return;}
	ll res=1;
	while(n){
		if(n&1){res=(res*a)%modn;}
		a=(a*a)%modn;n>>=1;
	}
	cout<<res;
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>a>>n;
	cout<<a+n<<"\n";
	fastpowmod();
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
