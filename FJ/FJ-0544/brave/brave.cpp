#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
int n,q;
int a[500005];
int x[500005];
int sum[500005];
int b,y,ti;
int read(){
	int num=0;
	int p=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			p=-1;
		}
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		num=(num<<3)+(num<<1)+ch-'0';
		ch=getchar();
	}
	return (p==1)?num:-num;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	if(c==3||(c>=10&&c<=12)){
		while(T--){
			n=read();
			q=read();
			for(int i = 1;i<=n;i++){
				a[i]=read();
				sum[i]=sum[i-1]+a[i];
			}
			for(int i = 1;i<=n;i++){
				x[i]=read();
			}
			while(q--){
				b=read();
				y=read();
				ti=read();
				if(y>x[n]){
					cout<<b<<" ";
					continue;
				}
				int st=lower_bound(x+1,x+1+n,y)-x;
				if(x[st]-y>ti){
					cout<<b<<" ";
					continue;
				}
				ti-=x[st]-y;
				int op = 1;
				int l=st,r=st-1;
				bool flag=false;
				while(1){
					if(b>=a[st]){
						b+=a[st];
						if(op==1){
							r=st;
							if(st==n||ti<x[st+1]-x[st]){
								break;
							}
							ti-=x[st+1]-x[st];
							st++;
						}
						else{
							l=st;
							if(st==1||ti<x[st]-x[st-1]){
								break;
							}
							ti-=x[st]-x[st-1];
							st--;
						}
					}
					else{
						op=1-op;
						if(op==1){
							if(r==n||ti<x[r+1]-x[st]||b<a[r+1]){
								break;
							}
							ti-=x[r+1]-x[st];
							st=r+1;
						}
						else{
							if(l==1||ti<x[st]-x[l-1]||b<a[l-1]){
								break;
							}
							ti-=x[st]-x[l-1];
							st=l-1;
						}
					}
					if(b>=30){
						if(op==1){
							if(r==n||x[r+1]-x[st]>ti){
								break;
							}
							if(x[n]-x[st]<=ti){
								b+=sum[n]-sum[r];
								break;
							}
							int t = upper_bound(x+r,x+1+n,x[st]+ti)-x-1;
							b+=sum[t]-sum[r];
						}
						else{
							if(l==1||x[st]-x[l-1]>ti){
								break;
							}
							if(x[st]-x[1]<=ti){
								b+=sum[l-1];
								break;
							}
							int t = lower_bound(x+1,x+l,x[st]-ti)-x;
							b+=sum[l-1]-sum[t-1];
						}
						break;
					}
				}
				cout<<b<<" ";
			}
			cout<<"\n";
		}
	}
	else if(c>=15&&c<=17){
		while(T--){
			n=read();
			q=read();
			vector<int> num;
			vector<int> dex;
			for(int i = 1;i<=n;i++){
				a[i]=read();
				sum[i]=sum[i-1]+a[i];
				if(i==1||num[num.size()-1]<=a[i]-sum[i-1]){
					num.push_back(a[i]-sum[i-1]);
					dex.push_back(i);
				}
			}
			for(int i = 1;i<=n;i++){
				x[i]=read();
			}
			while(q--){
				b=read();
				y=read();
				ti=read();
				int st=1;
				if(x[1]-y>ti){
					cout<<b<<" ";
					continue;
				}
				ti-=x[1]-y;
				int t1,t2=0;
				if(x[n]-x[1]<=ti){
					t1=n;
				}
				else{
					t1=upper_bound(x+1,x+1+n,x[1]+ti)-x-1;
				}
				if(num[num.size()-1]<=b){
					t2=n;
				}
				else if(num[0]>b){
					t2=0;
				}
				else{
					t2=upper_bound(num.begin(),num.end(),b)-num.begin();
					t2=dex[t2]-1;
				}
				int t=min(t1,t2);
				cout<<b+sum[t]<<" ";
			}
			cout<<"\n";
		}
	}
	else{
		while(T--){
			n=read();
			q=read();
			for(int i = 1;i<=n;i++){
				a[i]=read();
			}
			for(int i = 1;i<=n;i++){
				x[i]=read();
			}
			while(q--){
				b=read();
				y=read();
				ti=read();
				if(y>x[n]){
					cout<<b<<" ";
					continue;
				}
				int st=lower_bound(x+1,x+1+n,y)-x;
				if(x[st]-y>ti){
					cout<<b<<" ";
					continue;
				}
				ti-=x[st]-y;
				int op = 1;
				int l=st,r=st-1;
				bool flag=false;
				while(1){
					if(b>=a[st]){
						b+=a[st];
						if(op==1){
							r=st;
							if(st==n||ti<x[st+1]-x[st]){
								break;
							}
							ti-=x[st+1]-x[st];
							st++;
						}
						else{
							l=st;
							if(st==1||ti<x[st]-x[st-1]){
								break;
							}
							ti-=x[st]-x[st-1];
							st--;
						}
					}
					else{
						op=1-op;
						if(op==1){
							if(r==n||ti<x[r+1]-x[st]||b<a[r+1]){
								break;
							}
							ti-=x[r+1]-x[st];
							st=r+1;
						}
						else{
							if(l==1||ti<x[st]-x[l-1]||b<a[l-1]){
								break;
							}
							ti-=x[st]-x[l-1];
							st=l-1;
						}
					}
				}
				cout<<b<<" ";
			}
			cout<<"\n";
		}
	}
	return 0;
}
