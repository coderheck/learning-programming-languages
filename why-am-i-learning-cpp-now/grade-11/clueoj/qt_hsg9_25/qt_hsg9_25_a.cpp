#include <algorithm>
#include <iostream>
#include <utility>
using namespace std;
#define tname "qt_hsg9_25_a"
#define ll long long 
// __extension__ typedef __int128 i128;
// const ll maxn=200005,inff=1ll<<62;
ll n,m1,m2,m3,d;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m1>>m2>>m3>>d;
	if(m1>m2){swap(m1,m2);} if(m1>m3){swap(m1,m3);} if(m2>m3){swap(m2,m3);}
	ll	l1=max(1ll,m1-d),r1=min(n,m1+d),
		l2=max(1ll,m2-d),r2=min(n,m2+d),
		l3=max(1ll,m3-d),r3=min(n,m3+d);
	// trường hợp giao nhau giữa các biên
	//
	// if(l2<=r1){l2=min(n,r1+1);}
	// if(l3<=r2){l3=min(n,r2+1);}
	//
	if(r2>=l3){r2=max(0ll,l3-1);}
	if(r1>=l2){r1=max(0ll,l2-1);}
	// cout<<l1<<" "<<r1<<" - "<<l2<<" "<<r2<<" - "<<l3<<" "<<r3<<"\n";
	ll res=n-(r1-l1+1)-(r2-l2+1)-(r3-l3+1);
	cout<<max(0ll,res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
