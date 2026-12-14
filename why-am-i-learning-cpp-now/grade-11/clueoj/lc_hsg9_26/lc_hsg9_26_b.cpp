#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;
#define tname "lc_hsg9_26_b"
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
vector<string>nums;
bool cmp(const string &a,const string &b){
	return a.size()==b.size() ? a<b : a.size()<b.size();
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>s;
	string cur;
	for(const char &c:s){
		if(isdigit(c)){
			cur+=c;
		}else if(cur.size()){
			while(cur.size() and cur[0]=='0'){cur.erase(0,1);}
			if(cur.size()){
				nums.push_back(cur);
				cur="";
			}
		}
	}
	if(cur.size()){
		while(cur.size() and cur[0]=='0'){cur.erase(0,1);}
		if(cur.size()){
			nums.push_back(cur);
			cur="";
		}else{nums.push_back("0");}
	}
	if(nums.size()){
		lout(*max_element(nums.begin(),nums.end(),cmp));
	}else{
		lout("0");
	}
	// for(const string &x:nums){lout(x);}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
