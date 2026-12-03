#include<bits/stdc++.h>
using namespace std;
const long long N=5*1e6+5;
long long c,t,n,q,ti,cnt;
struct hhh{
	long long x,b,sum,minn,maxx;
}a[N],s;
inline long long read(){
	long long x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+(ch-'0');ch=getchar();}
	return x*f;
}
void tp1(){
	for(int i=1;i<=n;i++){
		a[i].minn=a[i].b-a[i-1].sum;
		a[i].sum=a[i-1].sum+a[i].b;
		a[i].maxx=max(a[i-1].maxx,a[i].minn);
		//cout<<a[i].maxx<<" ";
	}
	//cout<<endl;
	for(int i=1;i<=q;i++){
		s.b=read();s.x=read();ti=read();
		int l=0,r=n;
		a[0].x=s.x;
		while(l<r){
			int mid=(l+r+1)/2;
			//cout<<mid<<" "<<a[mid].x-s.x<<" "<<a[mid].maxx<<endl;
			if(a[mid].x-s.x<=ti&&a[mid].maxx<=s.b){
				l=mid;
			}
			else{
				r=mid-1;
			}
		}
		//cout<<l<<endl;
		cout<<s.b+a[l].sum<<" ";
	}
	cout<<endl;
}
void solve(){
	n=read();q=read();
	for(int i=1;i<=n;i++)a[i].b=read();
	for(int i=1;i<=n;i++)a[i].x=read();
	if(15<=c&&c<=17){
		tp1();
		return;
	}
	for(int o=1;o<=q;o++){
		s.b=read();s.x=read();ti=read();
		int l=1,r=n;
		while(l<r){
			int mid=(l+r)/2;
			if(a[mid].x>=s.x)r=mid;
			else l=mid+1;
		}
		if(a[l].x<s.x){
			cout<<s.b<<" ";
			continue;
		}
		//cout<<l-1<<" "<<l<<endl;
		ti-=(a[l].x-s.x);
		cnt=0;
		for(int i=l-1,j=l,opt=0;(!(i<1&&opt==1))&&(!(j>n&&opt==0))&&cnt<=1;){
			//cout<<"now:"<<o<<" "<<i<<" "<<j<<" "<<opt<<" "<<ti<<" "<<n<<endl;
			if(ti<0)break;
			if(opt==0){
				if(s.b>=a[j].b){
					s.b+=a[j].b;
					ti-=(a[j+1].x-a[j].x);
					j++;cnt=0;
				}
				else{
					ti-=(a[j].x-a[i].x);
					opt=1;
					cnt++;
				}
			}
			else{
				if(s.b>=a[i].b){
					s.b+=a[i].b;
					ti-=(a[i].x-a[i-1].x);
					i--;
					cnt=0;
				}
				else{
					ti-=(a[j].x-a[i].x);
					opt=0;
					cnt++;
				}
			}
		}
		cout<<s.b<<" ";
	}
	cout<<endl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();t=read();
	while(t--){
		solve();
	}
	return 0;
}
