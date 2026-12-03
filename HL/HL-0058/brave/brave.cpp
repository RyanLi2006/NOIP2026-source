#include<bits/stdc++.h>
#define endl "\n"
using namespace std;
int a[500010];
int x[500010];
long long read(){
	char t=getchar();
	int f=1;
	long long x=0;
	if(t=='-'){
		f=-1;
	}
	while(t<'0'||t>'9'){
		t=getchar();
	}
	while(t>='0'&&t<='9'){
		x=10*x+t-'0';
		t=getchar();
	}
	return x*f;
}
long long challenge(int n,long long b,int y,long long time){
	int l=1;
	int r=n;
	while(l<=r){
		if(r-l==1){
			break;
		}
		int mid=(l+r)/2;
		if(x[mid]>y){
			r=mid;
		}
		else{
			l=mid;
		}
	}
	int f=1;
	while(time>0&&r<=n&&l>=1){
		if(b<a[r]&&b<a[l]){
			return b;
		}
		if(f==1){
			if(time<x[r]-y){
				break;
			}
			time-=x[r]-y;
			y=x[r];
			if(a[r]<=b){
				b+=a[r];
				cout<<b<<endl;
				r++;
			}
			else{
				f=-1;
			}
		}
		else{
			if(time<y-x[l]){
				break;
			}
			time-=y-x[l];
			y=x[l];
			if(a[l]<=b){
				b+=a[l];
				l--;
			}
			else{
				f=1;
			}
		}
	}
	return b;
}
long long challengec(int n,long long b,int y,long long time){
	for(int i=1; i<=n; i++){
		if(x[i]-y>time){
			return b;
		}
		else{
			if(a[i]<=b){
				b+=a[i];
			}
			else{
				return b;
			}
		}
	}
	return b;
}
int main(){
	
	freopen("brave2.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	c=read();
	t=read();
	while(t--){
		int n=read();
		int q=read();
		for(int i=1; i<=n; i++){
			a[i]=read();
		}
		for(int i=1; i<=n; i++){
			x[i]=read();
		}
		while(q--){
			long long b=read();
			int y=read();
			long long r=read();
			if(y<x[1]){
				cout<<challengec(n,b,y,r)<<' ';
				continue;
			}
			else if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			cout<<challenge(n,b,y,r)<<' ';
		}
		cout<<endl;
	}
	
	return 0;
}
