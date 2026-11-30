#include <algorithm>
#include <iostream>
#include <string>
using namespace std;
#define tname "tansuatk"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s;
ll k,cnt[128];
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>s>>k;
	ll l=0,res=0;
	for(ll r=0;r<(ll)s.size();r++){
		cnt[int(s[r])]++;
		while(cnt[int(s[r])]>k){
			if(cnt[int(s[l])]>0){cnt[int(s[l])]--;}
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
