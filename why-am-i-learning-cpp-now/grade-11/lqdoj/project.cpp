#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
#define tname "project"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=400005;
ll a[maxn],h,s,d,n;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>h>>s>>d;
	for(ll i=1;i<=n;i++){cin>>a[i];}
	ll k=(h+d)/s;
	vector<ll>bestr(n+5,0),st;
	for(ll i=1;i<=n;i++){
		while(st.size() and a[st.back()]<=a[i]){
			ll l=st.back();st.pop_back();
			if(i-l <= k+1){bestr[l]=i;}
		}
		if(st.size()){
			ll l=st.back();
			if(i-l <= k+1){bestr[l]=i;}
		}
		st.push_back(i);
	}
	vector<ll>b(n+5,0);
	for(ll i=1;i<=n;){
		b[i]=a[i];
		if(bestr[i]>i){
			ll	r=bestr[i],
				val=min(a[i],a[r]);
			for(ll j=i+1;j<r;j++){b[j]=val;}
			i=r;
		}else{
			i++;
		}
	}
	ll c=0;
	for(ll i=1;i<=n;i++){
		c += s * b[i];
		if(b[i]>b[i-1]){c += h * (b[i] - b[i-1]);}
		if(b[i]>b[i+1]){c += d * (b[i] - b[i+1]);}
	}
	lout(c);
	// for(ll i=1;i<=n;i++){oout(b[i]);}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
