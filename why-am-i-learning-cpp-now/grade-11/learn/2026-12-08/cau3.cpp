#include <algorithm>
#include <functional>
#include <iostream>
#include <vector>
using namespace std;
#define tname "cau3"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll inff=1ll<<62;
ll m,n,k,l,a[25][1005];
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>m>>n>>k>>l;
	for(ll i=1;i<=m;i++){
		for(ll j=1;j<=n;j++){cin>>a[i][j];}
	}
	ll res=-inff;
	if(k==1){
		for(ll r1=1;r1<=m;r1++){
			vector<ll>aa;ll sum=0;
			for(ll j=1;j<=n;j++){aa.push_back(a[r1][j]);}
			sort(aa.begin(),aa.end(),greater<ll>());
			for(ll j=0;j<l;j++){sum+=aa[j];}
			res=max(res,sum);
		}
	}else if(k==2){
		for(ll r1=1;r1<=m;r1++){
			for(ll r2=r1+2;r2<=m;r2++){
				vector<ll>aa;ll sum=0;
				for(ll j=1;j<=n;j++){aa.push_back(a[r1][j]+a[r2][j]);}
				sort(aa.begin(),aa.end(),greater<ll>());
				for(ll j=0;j<l;j++){sum+=aa[j];}
				res=max(res,sum);
			}
		}
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
