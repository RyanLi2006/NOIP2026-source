#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1919810;
int p[N],f[N],s[N],t[N],a,b,c,d,g,ans;
int gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}
int lcm(int x,int y){return x*y/gcd(x,y);}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	int q;cin>>q>>q;
	while(q--){
		cin>>a>>b;
		if(b>a)swap(a,b);
		if(a==b){cout<<a<<'\n';continue;}
		if(a==b+1){cout<<a*b<<'\n';continue;}
		g=gcd(a,b);a/=g,b/=g;d=a-b;
		memset(t,0,sizeof(t));
		s[0]=1,c=0,ans=1e18;
		for(int i=2;i*i<=d;i++){
			if(d%i==0)p[++c]=i;
			while(d%i==0)d/=i,t[c]++;
		}if(d!=1)p[++c]=d,t[c]=1;
//		for(int i=1;i<=c;i++)cout<<p[i]<<' ';
		for(int i=1;i<=c;i++)s[i]=s[i-1]*(t[i]+1);
		for(int i=0;i<s[c];i++){f[i]=1;
			for(int j=1;j<=c;j++){
				f[i]*=pow(p[j],(i*s[j]/s[c])%(t[j]+1));
	//			cout<<(i*s[j]/s[c])%(t[j]+1)<<' '<<s[c]/s[j]<<' '<<(t[j]+1)<<' '<<i<<' '<<j<<'\n';
			}
		}
		sort(f,f+s[c]);
//		for(int i=0;i<s[c];i++)cout<<f[i]<<' ';cout<<'\n';
		for(int i=0;i<s[c];i++){
			ans=min(ans,f[i]*lcm(ceil(1.0*a/f[i]),ceil(1.0*b/f[i])));
//			cout<<f[i]*lcm(ceil(1.0*a/f[i]),ceil(1.0*b/f[i]))<<' ';
		}cout<<ans*g<<'\n';
	}
	return 0;
}/*
d's factor-> f
max f*lcm(a/f+1,b/f+1) 
how f?

*/
