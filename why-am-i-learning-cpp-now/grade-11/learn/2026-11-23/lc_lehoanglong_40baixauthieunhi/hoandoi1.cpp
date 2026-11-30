#include <iostream>
#include <string>
#include <utility>
using namespace std;
#define tname "hoandoi1"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s;
ll lst[128];
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	for(char c='a';c<='z';c++){lst[int(c)]=-1;}
	cin>>s;ll n=s.size();
	for(ll i=0;i<n;i++){lst[int(s[i])]=i;}
	for(ll i=0;i<n;i++){
		for(char c='z';c>s[i];c--){
			if(lst[int(c)]>i){
				swap(s[i],s[lst[int(c)]]);
				lout(s);return 0;
			}
		}
	}
	lout(s);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
