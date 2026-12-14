#include <cctype>
#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;
#define tname "bangthay"
#define ll long long 
#define umap unordered_map
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string W,P,build;ll t;
umap<char,ll>ww;
umap<char,char>rep,bww;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	ww.max_load_factor(0.25);rep.max_load_factor(0.25);ww.reserve(30);rep.reserve(30);
	cin>>t>>W;cin.ignore();
	getline(cin,P);
	string tmp;
	for(const char &c:W){
		if(ww.find(c)==ww.end()){tmp+=c;ww[c]=1;}
	}
	W=tmp;
	for(char c='a';c<='z';c++){
		if(ww.find(c)!=ww.end()){continue;}
		else{W+=c;}
	}
	if(t==1){
		for(ll i=0;i<26;i++){rep[i+'a']=W[i];}
	}else{
		for(ll i=0;i<26;i++){rep[W[i]]=i+'a';}
	}
	for(char &c:P){
		if(isalpha(c)){c=rep[c];}
	}
	lout(P);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
