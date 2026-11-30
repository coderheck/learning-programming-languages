#include <algorithm>
#include <iostream>
#include <string>
using namespace std;
#define tname "thaykytu"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s;ll k;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>s>>k;
	ll cnt[128]={0};
	ll l=0,maxx=0,res=0;
	for(ll r=0;r<(ll)s.size();r++){
		cnt[int(s[r])]++;
		maxx=max(maxx,cnt[int(s[r])]);
		while((r-l+1)-maxx > k){
			cnt[int(s[l])]--;
			l++;
		}
		res=max(res,r-l+1);
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
