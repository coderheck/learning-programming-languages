#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
#define tname "bai02"
#define ll long long
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=200005,inff=1ll<<62;
string s;
ll n,k,m,cnt[128],res=0;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
        freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
    cin>>n>>k>>m>>s;
    for(const char &c:s){cnt[int(c)]++;}
    for(char c='z'; c>='a' && k>0; c--){
        if(not cnt[int(c)]){continue;}
        ll a=min(k,min(m,cnt[int(c)]));
        res+=(c-'a'+1)*a;
        k-=a; cnt[int(c)]-=a;
    }
    lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
