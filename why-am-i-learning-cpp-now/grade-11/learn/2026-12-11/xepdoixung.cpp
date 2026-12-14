#include <algorithm>
#include <iostream>
#include <string>
using namespace std;
#define tname "xepdoixung"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s;
ll cnt[30];
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>s;
	for(const char &c:s){cnt[c-'a']++;}
	ll odd=0;char mid=0;
	for(char c='a';c<='z';c++){
		if(cnt[c-'a']&1){
			odd++;
			if(mid==0){mid=c;}
		}
	}
	ll rem=max(0ll,odd-1);
	lout(rem);
	string left;
	for(char c='a';c<='z';c++){
		left.append(cnt[c-'a']>>1,c);
	}
	string righ=left;
	reverse(righ.begin(),righ.end());
	cout<<left;
	if(mid!=0){cout<<mid;}
	cout<<righ;
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
