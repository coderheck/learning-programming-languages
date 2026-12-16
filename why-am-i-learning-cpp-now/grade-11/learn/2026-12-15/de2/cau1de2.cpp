#include <iostream>
using namespace std;
#define tname "cau1de2"
#define ll long long
// __extension__ typedef __int128 i128;
// const ll maxn=200005,inff=1ll<<62;

int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	ll n;cin>>n;
	ll cnt=0,mx=0;
	for(ll mask=1;mask<(1ll<<9);mask++){
		ll num=0;
		for(ll i=0;i<9;i++){
			if(mask&(1<<i)){num=num*10+(i+1);}
		}
		if(num<=n){
			cnt++;
			if(num>mx){mx=num;}
		}
	}
	cout<<cnt<<"\n"<<mx<<"\n";
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
