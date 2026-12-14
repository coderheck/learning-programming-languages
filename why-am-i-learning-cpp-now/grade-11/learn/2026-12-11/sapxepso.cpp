#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;
#define tname "sapxepso"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
bool cmp(const string &a,const string &b){
	if(a[0]=='-' and b[0]!='-'){return true;}
	else if(a[0]!='-' and b[0]=='-'){return false;}
	else if(a[0]=='-' and b[0]=='-'){
		return a.size()==b.size() ? a>b : a.size()>b.size();
	}else{
		return a.size()==b.size() ? a<b : a.size()<b.size();
	}
}
vector<string>a;ll n;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	a.assign(n,string());
	for(ll i=0;i<n;i++){
		cin>>a[i];
		if(a[i][0]=='-'){
			while(a[i].size()>=2 and a[i][1]=='0'){a[i].erase(1,1);}
			if(a[i]=="-"){a[i]="0";}
		}else{
			while(a[i].size()>=1 and a[i][0]=='0'){a[i].erase(0,1);}
			if(a[i]==""){a[i]="0";}
		}
	}
	sort(a.begin(),a.end(),cmp);
	for(const string &x:a){
		lout(x);
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
