#include <iostream>
using namespace std;
#define tname "lc_hsg9_26_c"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxp=10000000;
bool pr[maxp+5];
void ss(){
	pr[0]=pr[1]=true;
	for(ll i=2;i*i<=maxp;i++){
		if(not pr[i]){
			for(ll j=i*i;j<=maxp;j+=i){pr[j]=true;}
		}
	}
}
ll n;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	ss();
	cin>>n;
	ll res=0;
	for(ll i=2;i<=n;i++){if(not pr[i]){res++;}}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
