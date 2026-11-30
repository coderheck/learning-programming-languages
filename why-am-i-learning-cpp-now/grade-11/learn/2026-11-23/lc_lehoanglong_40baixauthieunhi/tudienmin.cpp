#include <iostream>
#include <string>
using namespace std;
#define tname "tudienmin"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s,res="";
ll cnt[26]={0};bool vis[26]={false};
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>s;
	for(const char &c:s){cnt[c-'a']++;}
	for(const char &c:s){
		ll i=c-'a';
		cnt[i]--;
		if(vis[i]){continue;}
		while(res.size() && res.back()>c && cnt[res.back()-'a']>0){
			vis[res.back()-'a']=false;
			res.pop_back();
		}
		res+=c;vis[i]=true;
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC

