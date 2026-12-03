#include<bits/stdc++.h>
using namespace std;
const long long N=500005;
long long n,q;
long long kd,y;
long long r;
struct node{
	long long zd,x;
	long long pre,nxt;
	long long cc;
}a[N],b[N];
int main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	long long c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		long long Max,Min;
		for(long long i=1;i<=n;i++){
			cin>>b[i].zd;
		}
		cin>>b[1].x;
		for(long long i=2;i<=n;i++){
			cin>>b[i].x;
		}
//		sort(b+1,b+1+n,cmp);
//		for(long long i=2;i<=n;i++){
//			b[i-1].nex=i;
//			b[i].pre=i-1;
//		}
		while(q--){
			cin>>kd>>y>>r;
			long long st=-1;
			for(long long i=1;i<=n;i++){
				a[i].zd=b[i].zd;
				a[i].cc=0;
			}
			a[1].x=b[1].x;
			if(a[1].x>=y&&st==-1)st=1;
			for(long long i=2;i<=n;i++){
				a[i].x=b[i].x;
				if(a[i].x>=y&&st==-1)st=i;
				a[i-1].nxt=i;
				a[i].pre=i-1;
			}
			a[1].pre=0;
			a[n].nxt=n+1;
			if(st==-1){
				cout<<kd<<" ";
				continue;
			}
			if(a[st].x-y>r){
				cout<<kd<<" ";
				continue;
			}
			long long t=a[st].x-y,ss=st;
			y=a[st].x;
			long long tw=1;
			long long tttt=0;
			while(t<=r){
//				cout<<ss<<" "<<t<<"\n";
				if(kd>=a[ss].zd){
					kd+=a[ss].zd;
					a[a[ss].nxt].pre=a[ss].pre;
					a[a[ss].pre].nxt=a[ss].nxt;
					if(tw==1){
						if(a[ss].nxt==n+1){
							cout<<kd<<" ";
							tttt=1;
							break;
						}
						t+=abs(a[a[ss].nxt].x-a[ss].x);
						ss=a[ss].nxt;
					}
					else {
						if(a[ss].pre==0){
							cout<<kd<<" ";
							tttt=1;
							break;
						}
						t+=abs(a[a[ss].pre].x-a[ss].x);
						ss=a[ss].pre;
					}
				}
				else {
					if(a[ss].cc==kd){
						cout<<kd<<" ";
						tttt=1;
						break;
					}
					a[ss].cc=kd;
					if(tw==1)tw=0;
					else tw=1;
					if(tw==1){
						if(a[ss].nxt==n+1){
							cout<<kd<<" ";
							tttt=1;
							break;
						}
						t+=abs(a[a[ss].nxt].x-a[ss].x);
						ss=a[ss].nxt;
					}
					else {
						if(a[ss].pre==0){
							cout<<kd<<" ";
							tttt=1;
							break;
						}
						t+=abs(a[a[ss].pre].x-a[ss].x);
						ss=a[ss].pre;
					}
				}
			}
			if(tttt==0)cout<<kd<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 