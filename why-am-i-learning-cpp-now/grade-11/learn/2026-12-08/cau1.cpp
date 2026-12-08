#include <iostream>
using namespace std;
#define tname "cau1"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll modn=1000000007;
ll n,res=0;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	// sub 1
	// 
	// for(ll i=1;i<=n;i++){
	// 	if(i%3==0){continue;}
	// 	res=(res%modn + ((i%modn) * (i+1)%modn) % modn)%modn;
	// }
	
	// s1 = n * (n+1) * (n+2) / 3
	ll a=n,b=n+1,c=n+2;
	if(a%3==0){a/=3;}else if(b%3==0){b/=3;}else{c/=3;}
	ll s1=(((a%modn) * (b%modn))%modn * (c%modn))%modn;
	
	// s2 = 3 * m * (m+1)^2   |   m=n/3;
	ll m=n/3,m1=m%modn,m2=(m+1)%modn;
	ll s2=(3*m1)%modn; s2 = (s2*m2)%modn; s2 = (s2*m2)%modn;
	
	res=(s1-s2+modn)%modn;
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
