#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+50;
int c,t,n,q,a[N],sum[N],l[N],r[N],x[N],maxn,minn,flag;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		
		memset(a,0,sizeof(a));
		memset(sum,0,sizeof(sum));
		memset(l,0,sizeof(l));
		memset(r,0,sizeof(r));
		memset(x,0,sizeof(x));
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		} 
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		
		x[n+1]=1e18+50;
		x[0]=-1e18-50;
		if(c==0||c==1||c==2||c==4||c==5){
			for(int i=1;i<=q;i++){
				int b,y,now,op=1;
				cin>>b>>y>>now;
				maxn=lower_bound(x+1,x+1+n,y)-x-1;
				minn=upper_bound(x+1,x+1+n,y)-x;
				now+=1;
				while(now--){
					if(op==1&&y==x[maxn+1]){
						if(b<a[maxn+1]){
							op=-op;
						}
						else{
							b+=a[maxn+1];
							maxn++;
						}
					}
					if(op==2&&y==x[minn-1]){
						if(b<a[minn-1])
							op=-op;
						else{
							b+=a[minn-1];
							minn--;
						}
					}
					y+=op;
				}
				cout<<b<<' ';
			}
			cout<<endl;
			continue;
		}
//		if(c==15||c==16||c==17){
//			for(int i=1;i<=q;i++){
//				int b,y,now;
//				cin>>b>>y>>now;
//				
//			}
//		}
		for(int i=2;i<=n;i++){
			if(a[i]*2>=a[i-1])
				l[i]=l[i-1];
			else
				l[i]=i-1;
		}
		r[n]=n+1;
		for(int i=n-1;i>=1;i--){
			if(a[i]*2>=a[i+1])
				r[i]=r[i+1];
			else
				r[i]=i+1; 
		}
		for(int i=1;i<=q;i++){
			int b,y,now,op=1;
			cin>>b>>y>>now;
			maxn=lower_bound(x+1,x+1+n,y)-x-1;
			minn=upper_bound(x+1,x+1+n,y)-x;
			while(now>=0){//cout<<b<<' '<<y<<' '<<now<<' '<<minn<<' '<<maxn<<' '<<op<<endl;
				if(op==1){
					now-=x[maxn+1]-y;//cout<<now<<' '<<1<<endl; 
					y=x[maxn+1];
					if(now<0){
						cout<<b<<' ';
						break;
					}//cout<<maxn+1<<' '<<a[maxn+1]<<' '<<b<<endl;
					if(b<a[maxn+1]){
						op=2;
						if(flag){
							cout<<b<<' ';
							break;
						}
						flag=1;
						continue;
					}
					flag=0;
					if(x[r[maxn+1]]-y<=now){//cout<<now<<' '<<2<<endl;
						now-=x[r[maxn+1]]-y;
						y=x[r[maxn+1]];
						b+=sum[r[maxn+1]-1]-sum[maxn];
						maxn=r[maxn+1];
						if(maxn==n+1){
							cout<<b<<' ';
							break;
						}
					}
					else{//cout<<now<<' '<<3<<endl;
						y+=now;//cout<<y<<endl;
						int xx=upper_bound(x+1,x+1+n,y)-x-1;
						b+=sum[xx]-sum[maxn];//cout<<"test"<<b<<' '<<xx<<' '<<maxn<<endl; 
						cout<<b<<' ';
						break;
					} 
				}
				if(op==2){
					now-=y-x[minn-1];
					y=x[minn-1];//cout<<y<<endl;
					if(now<0)
						break;
					if(b<a[minn-1]){
						op=1;
						if(flag){
							cout<<b<<' ';
							break;
						}
						flag=1;
						continue;
					}
					flag=0;
					if(y-x[l[minn-1]]<=now){
						now-=y-x[l[minn-1]];
						y=x[l[minn-1]];
						b+=sum[minn-1]-sum[l[minn-1]];
						minn=l[minn-1];
						if(minn==0){
							cout<<b<<' ';
							break;
						}
					} 
					else{
						y-=now;
						int yy=lower_bound(x+1,x+1+n,y)-x;
						b+=sum[minn-1]-sum[yy-1];
						cout<<b<<' ';
						break;
					} 
				}
			}
		}
		cout<<endl;
	}
} 
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2 1 6 100
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2
*/
