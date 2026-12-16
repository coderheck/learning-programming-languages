#include <cctype>
#include <iostream>
#include <string>
#include <unordered_set>
using namespace std;
#define tname "cau2de2"
#define ll long long
// __extension__ typedef __int128 i128;
// const ll maxn=200005,inff=1ll<<62;
ll strong=0,medium=0,weak=0;
unordered_set<string>st;
void solve(){
	string s;
	cin>>s;
	int len=s.size();
	bool lo=0,hi=0,dig=0,sym=0,tungtung=0;
	for(int i=0;i<len;i++){
		char c=s[i];
		if(islower(c)){lo=true;}
		else if(isupper(c)){hi=true;}
		else if(isdigit(c)){dig=true;}
		else sym=1;
		if(i>=2&&s[i]==s[i-1]&&s[i]==s[i-2]){tungtung=true;}
	}
	ll groups=lo+hi+dig+sym;
	if(len>=8 and groups==4 and not tungtung){
		strong++;
		st.insert(s);
	}else if(len<6 or groups==1){
		weak++;
	}else{
		medium++;
	}
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	ll t;cin>>t;
	while(t--){solve();}
	cout<<strong<<" "<<medium<<" "<<weak<<"\n"<<st.size()<<"\n";
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
