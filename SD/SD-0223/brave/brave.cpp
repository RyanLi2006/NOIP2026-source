#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int c,T,n,q,a[N],x[N];
long long tg[N];
int y,L,R,op,pre,now; 
long long r,sumr,b,maxx,s[N];
//now表示当前在打哪个怪兽
//sumr表示当前用的时间 
//op表示方向
//pre表示上一次是否胜利 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); 
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		maxx=0;
		for(int i=1;i<=n;i++){
			s[i]=0,tg[i]=0;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+1ll*a[i];
			tg[i]=max(tg[i-1],a[i]-s[i-1]);
			maxx=max(maxx,1ll*a[i]);
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int id=1;id<=q;id++){
			cin>>b>>y>>r;
			sumr=0,now=0,L=R=-1,op=1,pre=1;
			if(y<x[1]){
				int ll=1,rr=n,ansid=0;
				while(ll<=rr){
					int mid=(ll+rr)>>1;
					if(tg[mid]<=b){
						ansid=mid;
						ll=mid+1;
					}
					else{
						rr=mid-1;
					}
				}
				ll=1,rr=ansid,ansid=0;
				while(ll<=rr){
					int mid=(ll+rr)>>1;
					if(x[mid]-y<=r){
						ansid=mid;
						ll=mid+1;
					}
					else{
						rr=mid-1;
					}
				}
				if(id==q){
					cout<<b+s[ansid];
				}
				else{
					cout<<b+s[ansid]<<' ';
				}
				continue;
			}
			else if(y>x[n]){
				if(id==q){
					cout<<b;
				}
				else{
					cout<<b<<' ';
				}
				continue;
			}
			else{
				int ll=1,rr=n,ansid=0;
				while(ll<=rr){
					int mid=(ll+rr)>>1;
					if(x[mid]>y){
						ansid=mid;
						rr=mid-1;
					}
					else{
						ll=mid+1;
					}
				}
				sumr+=1ll*(x[ansid]-y);
				now=ansid;
				L=ansid-1,R=ansid;
			}
			while(1){
				if(sumr>r){
					break;
				}
				if(now>n||now<1){
					break;
				}
				if(b>=maxx){
					if(op==1){
						int ll=now,rr=n,ansid=0;
						while(ll<=rr){
							int mid=(ll+rr)>>1;
							if(x[mid]-x[now]<=r-sumr){
								ansid=mid;
								ll=mid+1;
							}
							else{
								rr=mid-1;
							}
						}
						b+=s[ansid]-s[now-1];
					}
					else{
						int ll=1,rr=now,ansid=0;
						while(ll<=rr){
							int mid=(ll+rr)>>1;
							if(x[now]-x[mid]<=r-sumr){
								ansid=mid;
								rr=mid-1;
							}
							else{
								ll=mid+1;
							}
						}
						b+=s[now]-s[ansid-1];
					}
					break;
				}
				if(b>=1ll*a[now]){
					b+=1ll*a[now];
					pre=1;
					if(op==1){
						now++;
						R++;
						sumr+=1ll*(x[R]-x[R-1]);
					}
					else{
						now--;
						L--;
						sumr+=1ll*(x[L+1]-x[L]);
					}
				}
				else{
					if(!pre){
						break;
					}
					pre=0;
					if(op==1){
						op=-1;
						now=L;
						sumr+=1ll*(x[R]-x[L]);
					}
					else{
						op=1;
						now=R;
						sumr+=1ll*(x[R]-x[L]); 
					}
				}
			}
			if(id==q){
				cout<<b;
			}
			else{
				cout<<b<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}
