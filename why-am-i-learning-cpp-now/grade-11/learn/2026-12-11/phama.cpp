#include <cctype>
#include <iostream>
#include <string>
#include <vector>
using namespace std;
#define tname "phama"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
char shift(const char &c,ll k){
	if(not isalpha(c)){return c;}
	k=(k%26+26)%26;
	char b=isupper(c) ? 'A' : 'a';
	return b+(c-b+k)%26;
}
string W,C;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>W;cin.ignore();
	getline(cin,C);
	ll m=W.size(),n=C.size();
	string CC=C;
	for(char &c:CC){c=tolower(c);}
	vector<ll>pi(m,0);
	for(ll i=1,j=0;i<m;i++){
		while(j>0 and W[i]!=W[j]){j = pi[j-1];}
		if(W[i]==W[j]){j++;}
		pi[i]=j;
	}
	ll bestk=-1;
	for(ll k=0;k<26;k++){
		string P=W;
		for(char &c:P){c=shift(c,k);}
		bool found=false;
		for(ll i=0,j=0;i<n;i++){
			while(j>0 and CC[i]!=P[j]){j = pi[j-1];}
			if(CC[i]==P[j]){j++;}
			if(j==m){
				ll st=i-m+1, en=i;
				bool	lgood=(st==0 or not isalpha(CC[st-1])),
						rgood=(en==n-1 or not isalpha(CC[en+1]));
				if(lgood and rgood){found=true;break;}
				j=pi[j-1];
			}
		}
		if(found){bestk=k;break;}
	}
	if(bestk==-1){lout("-1");}else{
		lout(bestk);
		for(char &c:C){c=shift(c,-bestk);}
		lout(C);
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
