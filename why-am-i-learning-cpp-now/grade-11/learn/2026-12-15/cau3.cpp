#include <algorithm>
#include <iostream>
#include <set>
using namespace std;
#define tname "cau3"
#define ll long long 
// __extension__ typedef __int128 i128;
const ll maxn=200005;
struct mm{
	ll s,e;
	bool operator<(const mm &rhs)const{return e!=rhs.e ? e<rhs.e : s<rhs.s;}
};
mm a[maxn];
int main(){
	if(fopen(tname".inp","r")){
		// freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	ll n,k;cin>>n>>k;
	for(ll i=1;i<=n;i++){cin>>a[i].s>>a[i].e;}
	sort(a+1,a+n+1);
	multiset<ll>rooms;
	for(ll i=0;i<k;i++){rooms.insert(0);}
	ll res=0;
	for(ll i=1;i<=n;i++){
		auto it=rooms.upper_bound(a[i].s);
		if(it!=rooms.begin()){
			res++;
			--it;
			rooms.erase(it);
			rooms.insert(a[i].e);
		}
	}
	cout<<res;
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
