#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while (c<'0' || c>'9'){
		if (c=='-') f=-1;
		c=getchar();
	}
	while ('0'<=c && c<='9'){
		x=x*10+(c-'0');
		c=getchar();
	}
	return x*f;
}
const int N=5e5;
int c,tt;
int n,q;
int a[N+5],pos[N+5];
int b[N+5],s[N+5],d[N+5];
void solve1(){
	for (int i=1;i<=n;i++){
		b[i]=max(b[i-1],a[i]-s[i-1]); 
		s[i]=s[i-1]+a[i];
	}
//	for (int i=1;i<=n;i++){
//		cout<<b[i]<<' ';
//	}
//	puts("");
//	for (int i=1;i<=n;i++){
//		cout<<s[i]<<' ';
//	}
//	puts("");
	while (q--){
		int num=read(),p=read(),t=read();
		int pos_=upper_bound(b+1,b+n+1,num)-b-1;
		int ans1=num+s[pos_];
		int ans2=num+s[upper_bound(pos+1,pos+n+1,p+t)-pos-1];
//		cout<<ans1<<' '<<ans2<<'\n';
		printf("%lld",min(ans1,ans2));
		if (q!=0){
			printf(" ");
		}
	}
	puts("");
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&tt);
	while (tt--){
		n=read(),q=read();
		for (int i=1;i<=n;i++){
			a[i]=read();
		}
		for (int i=1;i<=n;i++){
			pos[i]=read();
		}
		pos[0]=-0x3f3f3f3f3f3f3f3f;
		pos[n+1]=0x3f3f3f3f3f3f3f3f;
		if (15<=c && c<=17){
			solve1();
			continue;
		}
		while (q--){
			int num=read(),p=read(),t=read();
			int r=lower_bound(pos+1,pos+n+1,p)-pos;
			int l=r-1;
			int d=1;
			while (t>=0){
//				cout<<p<<' '<<t<<' '<<num<<' '<<l<<' '<<r<<' '<<pos[l]<<' '<<pos[r]<<' '<<a[l]<<' '<<a[r]<<'\n';
				if (a[r]>num && a[l]>num){
					break;
				}
				if (d==1){
					if (t>=pos[r]-p){
						t-=pos[r]-p;
					}
					else {
						break;
					}
					p=pos[r];
					if (num>=a[r]){
						num+=a[r];
						r++;
					}
					else {
						d=2;
					}
				}
				else {
					if (t>=p-pos[l]){
						t-=p-pos[l];
					}
					else {
						break;
					}
					p=pos[l];
					if (num>=a[l]){
						num+=a[l];
						l--;
					}
					else {
						d=1;
					}
				}
			}
			printf("%lld",num);
			if (q!=0){
				printf(" ");
			}
		}
		puts("");
	} 
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
