#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int n,q,a[N],a1[N],x[N];
ll b,y,r;
ll sum[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			a1[n-i+1]=a[i];
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>r;
			int op=1;
			int bef=upper_bound(x+1,x+n+1,y)-x;//开始时后一个魔物
			int fin=upper_bound(x+1,x+n+1,y)-x;
			int s;
			bool flag=1;
			while(r>0){
				if(op==1){
					int f=fin;//后魔物
					if(f>n) break;
					if(x[f]-x[s]>r) break;
					r-=x[f]-x[s];
					s=f;y=x[f];
					if(b<a[s]){
						if(flag==0) break;
						else flag=0;
					}
					while(b>=a[s]){
						flag=1;
						int L=y,R;
						int f=upper_bound(a+s,a+n+1,b)-a;//打不过
						if(f>n) R=x[n];
						else R=x[f];
						
						if(r>=R-L){
							r-=R-L;
							b+=sum[f-1]-sum[s-1];
							y=R;s=f;
							if(f>n){
								if(b>a[n]) b+=a[n];
								break;
							}
						}
						else{
							R=L+r;
							f=upper_bound(x+1,x+n+1,R)-x;
							f--;
							b+=sum[f]-sum[s-1];
							break;
						}
					}
					fin=upper_bound(x+1,x+n+1,y)-x;//下一个
					//cout<<"&"<<fin-1<<" ";
					op=0;
				}
				else{
					int f=bef-1;//前魔物
					if(f<1) break;
					if(x[s]-x[f]>r) break;
					r-=x[s]-x[f];
					s=f;y=x[f];
					if(b<a[s]){
						if(flag==0) break;
						else flag=0;
					}
					while(b>=a[s]){
						flag=1;
						int L=y,R;//R L f s
						int f=upper_bound(a1+n-s+1,a1+n+1,b)-a1;//打不过
						f=n-f+1;
						if(f<1){
							R=x[1];
						}
						else R=x[f];
						
						if(r>=L-R){
							r-=L-R;
							b+=sum[s]-sum[f];
							y=R;s=f;
							if(f<1){
								break;
							}
						}
						else{
							R=L-r;
							f=upper_bound(x+1,x+n+1,R)-x;
							b+=sum[s]-sum[f-1];
							break;
						}
					}
					bef=upper_bound(x+1,x+n+1,y)-x;
					//cout<<"&"<<bef-1<<" ";
					op=1;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	
	
	return 0;
}
