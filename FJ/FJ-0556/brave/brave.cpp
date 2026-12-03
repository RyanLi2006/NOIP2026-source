#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N=6e5+5;
int c,T,n,q,a[N],x[N],sum[N],tim[N],Min[N],S[N];
//int b[N],y[N],r[N],pos[N],tme[N],ans[N],A[N<<1],cnt,stk[N<<1],top,P[N],f[N];
//bool Q[N<<1],flg[N];
//int mus[N];
//tme：一直向右走（不管怪）可以走到哪里
//pos：当前所在位置的上一个怪的编号
//f[i]：向右碰到第一个打不过的（0表示都打得过） 
//完了好像假了 

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	if(15<=c && c<=17){
	while(T--){
		cin >> n >> q;
		for(int i=1;i<=n;i++)
			cin >> a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++)
			cin >> x[i],tim[i]=x[i]-x[1];
		for(int i=1;i<=n;i++)
			if(Min[i-1]+sum[i-1]<a[i])
				Min[i]=a[i]-sum[i-1];
			else
				Min[i]=Min[i-1];
		while(q--){
			int b,y,r; cin >> b >> y >> r;
			int k=upper_bound(Min+1,Min+n+1,b)-Min-1;
			int p=upper_bound(tim+1,tim+n+1,r-(x[1]-y))-tim-1;
			cout << b+sum[min(k,p)] <<" ";
		}
		cout <<"\n";
	}
	return 0;
	}
	while(T--){
//		cin >> n >> q,mus[n+1]=0;
//		for(int i=1;i<=n;i++)
//			cin >> a[i],sum[i]=sum[i-1]+a[i];
//		for(int i=n;i>=1;i--)
//			mus[i]=mus[i+1]+a[i];
//		for(int i=1;i<=n;i++)
//			S[i]=a[i]-sum[i-1];
//		for(int i=1;i<=n;i++)
//			cin >> x[i],tim[i]=x[i]-x[1];
//		for(int i=1;i<=q;i++)
//			cin >> b[i] >> y[i] >> r[i],pos[i]=upper_bound(x+1,x+n+1,y[i])-x-1,tme[i]=upper_bound(tim+pos[i]+1,tim+n+1,r[i]-y[i]+x[1])-tim-1,flg[i]=false;
//		for(int i=1,j=1;i<=n;i++){
//			while(pos[j]==i-1)
//				A[++cnt]=b[j]-sum[pos[j]],Q[cnt]=true,P[cnt]=j,j++;
//			A[++cnt]=a[i]-sum[i-1],P[cnt]=i;
//		}
//		for(int i=cnt;i>=1;i--){
//			while(top && A[stk[top]]<=A[i]) top--;stk[++top]=i;
//			if(Q[i]){f[P[i]]=P[stk[top]]; if(Q[stk[top]]) f[P[i]]=f[P[stk[top]]];}
//		}
//		for(int i=1;i<=cnt;i++) Q[i]=false;
//		for(int i=1;i<=q;i++){
//			int cur=min(f[i]-1,tme[i]);
//			if(!f[i]){ans[i]=b[i]+sum[min(n,tme[i])]-sum[pos[i]],flg[i]=true; continue;}
//			ans[i]=b[i]+sum[cur]-sum[pos[i]];
//			if(cur==tme[i]){flg[i]=true; continue;}
//			r[i]-=(tim[cur]-y[i]+x[1]);
//			b[i]=sum[cur]-sum[pos[i]],y[i]=x[pos[i]];
//			r[i]-=(tim[cur]-tim[pos[i]]);
//			if(r[i]<0){flg[i]=true; continue;}
//		}
//		cnt=0;
//		for(int i=n,j=q;i>=1;i--){
//			while(flg[j]) j--;
//			while(y[j]==x[i])
//				A[++cnt]=b[j]-
//		}
		cin >> n >> q;
		for(int i=1;i<=n;i++)
			cin >> a[i];
		for(int i=1;i<=n;i++)
			cin >> x[i];
		while(q--){
			int b,y,r; cin >> b >> y >> r;
			int pos=upper_bound(x+1,x+n+1,y)-x-1,L,R,way;
			if(pos==n){cout << b <<" "; continue;}
			if(r<x[pos+1]-y){cout << b <<" "; continue;}
			r-=(x[pos+1]-y);
			if(b>=a[pos+1])
				b+=a[pos+1],way=1,L=R=pos+1;
			else{
				if(r<x[pos+1]-x[pos]){cout << b <<" "; continue;}
				r-=(x[pos+1]-x[pos]);
				if(b<a[pos]){cout << b <<" "; continue;}
				b+=a[pos],way=0,L=R=pos;
			}
			
			while(1){
				if(way){
					while(R<n && r>=x[R+1]-x[R]){
						r-=(x[R+1]-x[R]),R++;
						if(b<a[R]) break;
						b+=a[R];
					}
					if(R==n && b>=a[R]){cout << b <<" "; break;}
					if(r<x[R+1]-x[R]){cout << b <<" "; break;}
					if(r<x[R]-x[L-1]){cout << b <<" "; break;}
					if(b<a[L-1]){cout << b <<" "; break;}
					way^=1,b+=a[L-1],r-=(x[R]-x[L-1]),L--;
				}else{
					while(L>1 && r>=x[L]-x[L-1]){
						r-=(x[L]-x[L-1]),L--;
						if(b<a[L]) break;
						b+=a[L];
					}
					if(L==1 && b>=a[L]){cout << b <<" "; break;}
					if(r<x[L]-x[L-1]){cout << b <<" "; break;}
					if(r<x[R+1]-x[L]){cout << b <<" "; break;}
					if(b<a[R+1]){cout << b <<" "; break;}
					way^=1,b+=a[R+1],r-=(x[R+1]-x[L]),R++;
				}
			}
		}
		cout <<"\n";
	}
	return 0;
}
/*
0 1
5 2
1 4 7 17 15
1 3 5 7 9
1 0 31
3 0 25
*/
