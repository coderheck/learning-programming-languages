#include <iostream>
using namespace std;
#define tname "pfstring"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=1000005;
ll cnt[27];string s;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>s>>s; // I DONT FUCKING CARE ANYMORE WE GOING SICKO MODE
	for(const char &c:s){
		cnt[0]+=cnt[c-'a'+1];
		cnt[c-'a'+1]++;
	}
	lout(cnt[0]);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
