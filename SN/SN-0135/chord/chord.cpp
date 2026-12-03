//平晁宇 SN-0135 西安铁一中滨河高级中学 
#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef pair<int,int> PII; 

inline int read(){
	int w=1,s=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')w=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){s=s*10+ch-'0';ch=getchar();}
	return w*s;
}

int c,t,a,b,aa,bb,m;

int gcd(int f,int g){
	int ff=max(f,g),gg=min(f,g);
	if(gg==0)return ff;
	else return gcd(gg,ff%gg);
}

bool ccc(int l){
	if(l==1)return false;
	for(int i=2;i*i<=l;i++){
		if(l%i==0){
			return false;
		}
	}
	return true;
}

signed main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	

	c=read(),t=read();
	
	while(t--){
		aa=read(),bb=read();
		a=min(aa,bb),b=max(aa,bb);
		c=b-a;
		if(c==0){
			cout<<a<<'\n';
			continue;
		}
		
		if(ccc(c)){
			if(a==1){
				cout<<1+c<<'\n';
			}else{
				if(a%c==0){
					cout<<(a/c)*b<<'\n';
				}else{
					int d=a/c+1;
					cout<<((d*c)*(d*c+c))/(gcd((d*c),d*c+c))<<'\n';
				}
			}
		}else{
			if(c>=a){
				if(a>c/2){
					cout<<2*c<<'\n';
					continue;
				}
				for(int i=a;i<=c;i++){
					if(c%i==0){
						cout<<i+c<<'\n';
						break;
					}
				}
			}else{
				if(a%c==0){
					cout<<(a/c)*b<<'\n';
				}else{
					int d=a/c+1;
					cout<<((d*c)*(d*c+c))/(gcd((d*c),d*c+c))<<'\n';
				}
			}
		}
		
	}
	
	return 0;
}
