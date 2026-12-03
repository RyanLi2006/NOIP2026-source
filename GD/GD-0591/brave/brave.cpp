#include<bits/stdc++.h>
#define ll long long
using namespace std;

inline ll read(){
	char ch=getchar();ll xx=0,ff=1;
	while(ch<'0' || ch>'9'){
		if(ch=='-')ff=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9'){
		xx=xx*10+ch-'0';
		ch=getchar();
	}
	return xx*ff;
}


const int N=500005;
int c,T;
int n,q,cnt;
int a[N],x[N];
ll ans[N];
ll att;
int beg,r,dv,now;
bool die[N];

void bt(int val,int pos){
	if(now!=x[pos] || die[pos])return;
	if(att>=val){
		att+=val;
		die[pos]=1;
	}else{
		dv=-dv;
	}
}

int main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	c=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++)
			a[i]=read();
		for(int i=1;i<=n;i++)
			x[i]=read();
		cnt=0;
		while(q--){
			att=read(),beg=read(),r=read();
			int l=0;
			now=beg;
			x[0]=-1e9-1,x[n+1]=1e9+1;
			for(int i=1;i<=n;i++)die[i]=0;
			for(int i=1;i<=n+1;i++){
				if(beg>=x[i-1] && beg<=x[i]){
					l=i-1;
					break;
				}
			}
			//cout<<l<<"\n";
			dv=1;
			for(int tim=0;tim<=r;tim++){
				if(now>1e9 || now<-1e9)break;
				if(now<x[l])l--;
				else if(now>x[l+1])l++;
				bt(a[l+1],l+1);
				bt(a[l],l);
				now+=dv;
			}
			ans[++cnt]=att;
		}
		for(int i=1;i<=cnt;i++)cout<<ans[i]<<" ";
		cout<<"\n";
	}
	
	return 0;
}

