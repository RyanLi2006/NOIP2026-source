#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
long long a[500010],x[500010],sum[500010];
struct que{
	long long b,tc,st;
}f[500010];
void sol1(){
	int l,r;
	for(int i=1;i<=q;i++){
		if(f[i].st>x[n]){
			cout<<f[i].b<<" ";
			continue;
		}
		r=lower_bound(x+1,x+n+1,f[i].st)-x;l=r-1;
		bool flag;
		do{
			flag=0;
			while(r<=n&&f[i].tc>=x[r]-f[i].st){
				f[i].tc-=x[r]-f[i].st;
				f[i].st=x[r];
				if(f[i].b>=a[r]){
					f[i].b+=a[r++];
					flag=1;
				}
				else break;
			}
			if(f[i].tc<x[r]-f[i].st||r>n)break;
			while(l>=1&&f[i].tc>=f[i].st-x[l]){
				f[i].tc-=f[i].st-x[l];
				f[i].st=x[l];
				if(f[i].b>=a[l]){
					f[i].b+=a[l--];
					flag=1;
				}
				else break;
			}
			if(f[i].tc<f[i].st-x[l]||l<1)break;
		}while(l>=1&&r<=n&&flag);
		cout<<f[i].b<<" ";
	}
	cout<<"\n";
}
void sol2(){
	sum[0]=0;
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	}
	int l,r;
	for(int i=1;i<=q;i++){
		if(f[i].st>x[n]){
			cout<<f[i].b<<" ";
			continue;
		}
		r=lower_bound(x+1,x+n+1,f[i].st)-x;l=r-1;
		if(f[i].b>=30){
			if(f[i].st+f[i].tc>=x[n])r=n;
			else r=upper_bound(x+1,x+n+1,f[i].st+f[i].tc)-x-1;
			f[i].b+=sum[r]-sum[l];
			cout<<f[i].b<<" ";
			continue;
		}
		bool flag;
		do{
			flag=0;
			while(r<=n&&f[i].tc>=x[r]-f[i].st&&f[i].b<30){
				f[i].tc-=x[r]-f[i].st;
				f[i].st=x[r];
				if(f[i].b>=a[r]){
					f[i].b+=a[r++];
					flag=1;
				}
				else break;
			}
			if(f[i].tc<x[r]-f[i].st||r>n)break;
			if(f[i].b>=30){
				l=lower_bound(x+1,x+n+1,f[i].st)-x;
				if(f[i].st+f[i].tc>=x[n])r=n;
				else r=upper_bound(x+1,x+n+1,f[i].st+f[i].tc)-x-1;
				f[i].b+=sum[r]-sum[l];
				break;
			}
			while(l>=1&&f[i].tc>=f[i].st-x[l]&&f[i].b<30){
				f[i].tc-=f[i].st-x[l];
				f[i].st=x[l];
				if(f[i].b>=a[l]){
					f[i].b+=a[l--];
					flag=1;
				}
				else break;
			}
			if(f[i].tc<f[i].st-x[l]||l<1)break;
			if(f[i].b>=30){
				l=lower_bound(x+1,x+n+1,f[i].st)-x;
				r=lower_bound(x+1,x+n+1,f[i].st-f[i].tc)-x;
				f[i].b+=sum[l-1]-sum[r-1];
				break;
			}
		}while(l>=1&&r<=n&&flag&&f[i].b<30);
		cout<<f[i].b<<" ";
	}
	cout<<"\n";
}
int find(long long x){
	int l=0,r=n,num=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(sum[mid]<=x){
			num=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return num;
}
void sol3(){
	sum[0]=0;
	a[0]=0;
	for(int i=1;i<=n;i++){
		sum[i]=max(sum[i-1],a[i]-a[i-1]);
		a[i]+=a[i-1];
	}
	int r1,r2;
	for(int i=1;i<=q;i++){
		r1=find(f[i].b);
		r2=upper_bound(x+1,x+n+1,f[i].st+f[i].tc)-x-1;
		r1=min(r1,r2);
		f[i].b+=a[r1];
		cout<<f[i].b<<" ";
	}
	cout<<"\n";
}
void sol4(){
	for(int i=1;i<=q;i++){
		cout<<f[i].b<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>f[i].b>>f[i].st>>f[i].tc;
		}
		if(c>=1&&c<=9)sol1();
		else if(c>=10&&c<=12)sol2();
		else if(c>=15&&c<=17)sol3();
		else sol4();
	}
	return 0;
}
