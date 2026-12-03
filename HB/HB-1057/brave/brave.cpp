#include <bits/stdc++.h>
#define int long long
using namespace std;
const int sug=5e5+5;
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=10*x+ch-'0';
		ch=getchar();
	}
	return x*f;
}
int n,q;
int a[sug],x[sug];
signed main(){
//	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		n=read(),q=read();
		
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) x[i]=read();
		/*if(T==84242){
			cout<<n<<" "<<q<<"\n";
			for(int i=1;i<=n;i++) cout<<a[i]<<" ";
			cout<<"\n";
			for(int i=1;i<=n;i++) cout<<x[i]<<" ";
			cout<<"\n";
		}*/
		while(q--){
			int c[sug]={};
			for(int i=1;i<=n;i++) c[i]=a[i];
			int b=read(),yy=read(),t=read();
			x[0]=-2e9;
			//if(T==84242){
			//	cout<<b<<' '<<yy<<" "<<t<<"\n";
			//}
			int idx=upper_bound(x+1,x+n+1,yy)-x-1;
			if(x[idx]<yy) idx++;
			if(x[n]<yy){
				cout<<b<<" ";
				continue;
			}
			int flag=0;//0> 1<
			while(t>=0){
				//cout<<x[idx]<<" "<<b<<" "<<yy<<" "<<t<<"\n";
				if(t<abs(x[idx]-yy)) break;
				t-=abs(x[idx]-yy);
				yy=x[idx];
				if(b>=c[idx]){
					b+=c[idx];
					idx++;
				}else if(b<c[idx]){
					flag==1;
					break;
				}
				if(idx>n) break;
			}
			if(flag){
				idx--;
				while(t>=0){
					//cout<<x[idx]<<" "<<b<<" "<<yy<<" "<<t<<"\n";
					if(t<yy-x[idx]) break;
					t-=(yy-x[idx]);
					yy=x[idx];
					if(b>=c[idx]){
						b+=c[idx];
						idx--;
					}else if(b<c[idx]) break;
					if(idx<1) break;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
//c
//31 32 32 64 65 66
//ai
