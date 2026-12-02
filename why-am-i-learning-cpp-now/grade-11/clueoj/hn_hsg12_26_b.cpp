#include <algorithm>
#include <iostream>
#include <unordered_map>
using namespace std;
#define tname "hn_hsg12_26_b"
#define ll long long 
#define umap unordered_map
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=100005;
struct sv{ll a,b,i;}a[maxn];
ll n;
// umap<ll,int>mark;
bool cmp1(const sv &a,const sv &b){ // sort theo atk
	return a.a < b.a;
}
bool cmp2(const sv &a,const sv &b){ // sort theo def
	return a.b < b.b;
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	// mark.max_load_factor(0.25);
	cin>>n;
	// mark.reserve(n);
	for(ll i=1;i<=n;i++){
		cin>>a[i].a>>a[i].b;
		a[i].i=i;
	}
	sort(a+1,a+n+1,cmp1); // cố định a tăng dần => so sánh b[i] với max cả mảng
	ll maxx=-1,ind=-1,res=0;
	for(ll i=1;i<=n;i++){
		if(a[i].b>maxx){maxx=a[i].b,ind=i;}
	}
	for(ll i=1;i<=n;i++){
		if(a[i].b<=maxx && i!=ind){res++;}
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
