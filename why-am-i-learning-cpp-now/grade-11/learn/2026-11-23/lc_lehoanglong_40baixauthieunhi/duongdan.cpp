#include <iostream>
#include <string>
#include <vector>
using namespace std;
#define tname "duongdan"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s;vector<string>st;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>s;
	ll i=0,n=s.size();
	string part;
	while(i<n){
		while(i<n and s[i]=='/'){i++;}
		if(i==n){break;}
		ll j=i;
		while(j<n and s[j]!='/'){part+=s[j++];}
		if(part==".."){
			if(st.size()){st.pop_back();}
		}else if(part!="."){st.push_back(part);}
		i=j;if(part.size()){part="";}
	}
	if(st.empty()){
		lout("/");
	}else{
		for(const string &x:st){cout<<"/"<<x;}
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
