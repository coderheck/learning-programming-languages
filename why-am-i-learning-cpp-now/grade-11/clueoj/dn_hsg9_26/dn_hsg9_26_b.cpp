#include <iostream>
using namespace std;
#define tname "dn_hsg9_26_b"
// #define tname "ntlech"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxp=1000000;
bool pr[maxp+5];
void ss(){
	pr[0]=pr[1]=true;
	for(ll i=2;i*i<=maxp;i++){
		for(ll j=i*i;j<=maxp;j+=i){pr[j]=true;}
	}
}
ll sexx(ll n){
	ll o=0,e=0;
	while(n){if((n%10)&1){o++;}else{e++;}n/=10;}
	return o!=e;
}
ll n,res=0;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	ss();
	cin>>n;
	for(ll i=1,a;i<=n;i++){
		cin>>a;
		if(not pr[a] and sexx(a)){res++;}
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
