#include <iostream>
using namespace std;
#define tname "hy_hsg9_27_e"
#define ll long long 
// __extension__ typedef __int128 i128;
const ll maxp=1000000;
bool pr[maxp+5];
void ss(){
	pr[0]=pr[1]=true;
	for(ll i=2;i*i<=maxp;i++){
		if(!pr[i]){
			for(ll j=i*i;j<=maxp;j+=i){pr[j]=true;}
		}
	}
}
bool check(const ll &n){
	if(n<=100){return false;}
	if(pr[n]){return false;}
	ll	t2=n%100, // last 2 digits
		t1=n; // first 2 digits
	while(t1>=100){t1/=10;}
	if(t2<=10){return false;}
	return !pr[t1] and !pr[t2];
}
int main(){
	if(fopen(tname".inp","r")){
		// freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	ss();
	ll L,R;cin>>L>>R;
	ll res=0;
	for(ll i=L;i<=R;i++){
		if(check(i)){res++;}
	}
	cout<<res;
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
