#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int const N=5e5+10;
int a[N],x[N],pre[N],f[N];
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		int n,q;cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
			if(i==1)f[i]=a[i];
			else f[i]=max(f[i-1],a[i]-pre[i-1]);
		}
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			int b,y,r,flag=0;cin>>b>>y>>r;
			if(c>=15&&c<=17){
				int d=upper_bound(x+1,x+1+n,y+r)-x-1;
				int d2=upper_bound(f+1,f+1+n,b)-f-1;
				d=min(d,d2);
				b=b+pre[d];
				cout<<b;if(q)cout<<' ';
				continue;
			}
			int ld=lower_bound(x+1,x+1+n,y)-x-1,rd=lower_bound(x+1,x+1+n,y)-x;
			//cout<<n<<' '<<ld<<' '<<rd<<endl;
			while(r>=0){
				if(b>=30&&c>=10&&c<=12){
					if(!flag){
						int d=upper_bound(x+1,x+1+n,y+r)-x-1;
						b=b+pre[d]-pre[rd-1];
					}else{
						int d=lower_bound(x+1,x+1+n,y-r)-x;
						b=b+pre[ld]-pre[d-1];
					}
					break;
				}
				if(!flag){
					if(rd>n)break;
					if(b<a[rd]&&(ld<1||b<a[ld]))break;
					if(x[rd]-y>r)break;
					if(b>=a[rd])b+=a[rd],r-=x[rd]-y,y=x[rd],rd++;
					else r-=x[rd]-y,y=x[rd],flag=1;
				}else{
					if(ld<1)break;
					if((rd>n||b<a[rd])&&b<a[ld])break;
					if(y-x[ld]>r)break;
					if(b>=a[ld])b+=a[ld],r-=y-x[ld],y=x[ld],ld--;
					else r-=y-x[ld],y=x[ld],flag=0;
				}
				if(ld<1&&rd>n)break;
			}
			cout<<b;if(q)cout<<' ';
		}
		cout<<endl;
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
