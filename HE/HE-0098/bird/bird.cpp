#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;

int c,t;
long long n,p,a[100];

inline long long ksm(long long x,long long px){
	long long f=1;
	while(px){
		if(px%2==1){
			f*=x;
			f%=mod;
		}
		x*=x;
		x%=mod;
		px>>=1;
	}
	return f;
}

string f1[2]={"0","1"},f2[6]={"00","02","10","11","12","22"};
string f3[25]={"000","003","020","022","023","033","100","103","110","111","112","113","120","121","122","123","133","220","221","223","222","233","322","323","333"};

set<string>s;
string merge(string x,string y){
	int len=y.size();
	string c=x;
	for(int i=0;i<len;i++){
		if(y[i]=='0'){
			c[i]=x[i];
		}
		else c[i]=y[i];
	}
	return c;
}

long long worknum(string x){
	long long sum=0;
	for(int i=0;i<x.size();i++){
		sum+=int(x[i]-'0');
	}
	return sum;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		s.clear();
		cin>>n>>p;
		string orimap="";
		for(int i=1;i<=n;i++){
			string c;cin>>c;
			orimap=orimap+c;
		}
		long long ans=0;
		if(n==1){
			for(int i=0;i<2;i++){
				s.insert(merge(orimap,f1[i]));
			}
			for(auto v:s){
				ans+=ksm(p,worknum(v));
				ans%=mod;
			}
		}
		else if(n==2){
			for(int i=0;i<6;i++){
				s.insert(merge(orimap,f2[i]));
			}
			for(auto v:s){
				ans+=ksm(p,worknum(v));
				ans%=mod;
			}
		}
		else{
			for(int i=0;i<25;i++){
				s.insert(merge(orimap,f3[i]));
			}
			for(auto v:s){
				ans+=ksm(p,worknum(v));
				ans%=mod;
			}
		}
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
