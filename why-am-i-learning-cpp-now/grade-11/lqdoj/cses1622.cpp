#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
using namespace std;
#define tname "cses1622"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s;
vector<string>sexx;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>s;
	sort(s.begin(),s.end());
	do{
		sexx.push_back(s);
	}while(next_permutation(s.begin(),s.end()));
	lout(sexx.size());
	for(const string &x:sexx){lout(x);}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
