#include <bitset>
#include <iostream>
using namespace std;
// #define tname "therule"
#define tname "quyluat"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxp=179424675;
ll n;
bitset<maxp+5>pr;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	if(n==1){lout("5");return 0;}
	for(ll i=3;i*i<=maxp;i+=2){
		if(!pr[i]){
			for(ll j=i*i;j<=maxp;j+=(i<<1)){pr[j]=true;}
		}
	}
	ll c=1;
	for(ll i=3;i<=maxp;i+=2){
		if(!pr[i]){
			if(++c==n){
				lout(i*i+n);
				return 0;
			}
		}
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
