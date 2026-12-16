#include <iostream>
using namespace std;
#define tname "cau1de1"
#define ll long long 
// __extension__ typedef __int128 i128;
// const ll maxn=200005,inff=1ll<<62;

int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	ll n;
	cin>>n;
	ll cnt=0,sum=0;
	for(ll i=1;i*i<=n;i++){
		if(n%i==0){
			cnt++;sum+=i;
			ll j=n/i;
			if(i!=j){cnt++;sum+=j;}
		}
	}
	cout<<cnt<<"\n"<<sum<<"\n"<<(sum==2*n?"CO":"KHONG")<<"\n";
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
