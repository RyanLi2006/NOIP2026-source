#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,cnt,n,q,a[N],x[N],fp[N][22],fs[N][22],chp[N],chs[N],pre[N];
int qp(int l,int r){
	int len=r-l+1;
	int pos=l,res=0;
	for(int i=20;i>=0;i--){
		if((1<<i)<=len){
			res=max(fp[pos][i],res);
			pos+=(1<<i);
			len-=(1<<i);
		}
	}
	return res;
}
int qs(int l,int r){
	int len=r-l+1;
	int pos=r,res=0;
	for(int i=20;i>=0;i--){
		if((1<<i)<=len){
			res=max(fs[pos][i],res);
			pos-=(1<<i);
			len-=(1<<i);
		}
	}
	return res;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
//    ios::sync_with_stdio(0);
//    cin.tie(0);
//    cout.tie(0);
	scanf("%lld%lld",&c,&t);
	while(t--){
		cnt++;
//		cout<<"#"<<cnt<<"\n";
//		
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			pre[i]=pre[i-1]+a[i];
			chp[i]=a[i]-a[i-1];
			fp[i][0]=chp[i];
		}
		for(int i=n;i>=1;i--){
			chs[i]=a[i]-a[i+1];
			fs[i][0]=chs[i];
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		for(int i=1;i<=20;i++){
			for(int j=1;j<=n;j++){
				fp[j][i]=max(fp[j][i-1],fp[min(j+(1<<(i-1)),n)][i-1]);
				fs[j][i]=max(fs[j][i-1],fs[max(1ll,j-(1<<(i-1)))][i-1]);
			}
		}
//		if(cnt==123){
//			cout<<n<<" "<<q<<"\n";
//			for(int i=1;i<=n;i++){
//				printf("%lld ",a[i]);
//			}
//			puts("");
//			for(int i=1;i<=n;i++){
//				printf("%lld ",x[i]);
//			}
//			puts("");
//			return 0;
//		}
		while(q--){
			int b,y,rr,tm=0,ok1=1,ok2=1,L,R,ty=1,qq=0;
			scanf("%lld%lld%lld",&b,&y,&rr);
			int it=lower_bound(x+1,x+n+1,y)-x;
			if(it>n&&y-x[it-1]<=rr&&b>=a[it-1]){
				printf("%lld",b);
				if(q) putchar(' ');
				continue;
			}
			else if(it<=n&&x[it]-y<=rr&&b>=a[it]){
				qq+=a[it];
				tm+=x[it]-y;
				y=x[it];
				L=it;
				R=it;
			}
			else if(it>1&&it<=n&&x[it]*2-x[it-1]-y<=rr&&b>=a[it-1]){
				qq+=a[it-1];
				tm+=x[it]*2-x[it-1]-y;
				y=x[it-1];
				L=it-1;
				R=it-1;
				ty=0;
				it--;
				
			}
			else{
				printf("%lld",b);
				if(q) putchar(' ');
				continue;
			}
			while(1){
//				cout<<L<<"L "<<R<<"R "<<b<<"b "<<y<<"y "<<ty<<"ty "<<tm<<"tm-\n"; 
				if(ty){
					int l=1,r=n-R,res=0;
					while(l<=r){
						int mid=l+(r-l)/2;
						int ed=R+mid;
						if(x[ed]-y+tm<=rr&&qp(R+1,ed)<=b){
							l=mid+1;
							res=mid;
						}
						else{
							r=mid-1;
						}
					}
					if(res){
						int ed=res+R;
						tm+=x[ed]-y;
						b+=pre[ed]-pre[R];
						y=x[ed];
						it=ed;
						R=ed;
						ok1=1;
					}
					if(R>=n) break;
					if(y-x[L-1]+tm>rr) break;
					tm+=2*(x[R+1]-y);
					ty=0;
				}
				else{
					int l=1,r=L-1,res=0;
					while(l<=r){
						int mid=l+(r-l)/2;
						int ed=L-mid;
						if(y-x[ed]+tm<=rr&&qs(ed,L-1)<=b){
							l=mid+1;
							res=mid;
						}
						else{
							r=mid-1;
						}
					}
					if(res){
						int ed=L-res;
						tm+=y-x[ed];
						b+=pre[L-1]-pre[ed-1];
						y=x[ed];
						it=ed;
						L-=res;
						ok2=1;
					}
					if(L<=1) break;
					if(x[R+1]-y+tm>rr) break;
					tm+=2*(y-x[L-1]);
					ty=1;
				}
				if(a[L-1]>b&&a[R+1]>b) break;
			}
			printf("%lld",b+qq);
			if(q) putchar(' ');
		}
		puts("");
		for(int i=1;i<=n;i++){
			a[i]=0;
			x[i]=0;
			chp[i]=0;
			chs[i]=0;
			pre[i]=0;
			for(int j=0;j<=20;j++){
				fp[i][j]=0;
				fs[i][j]=0;
			}
		}
	}
	return 0;
}
/*
0 1
6 3
8 8 30 2 1 1
-6 -4 -2 0 2 4
20 -5 1000
21 -5 1000
22 -5 1000

*/
