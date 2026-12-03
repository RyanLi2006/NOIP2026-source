#include<bits/stdc++.h>
#define ll long long
using namespace std;const int N=5e5+5;
ll c,t,n,q,a[N],la[20][N],Ls[N],ra[20][N],Rs[N],x[N],b,y,T,_2[N];
ll R(){ll a=0,f=1;char c=getchar();for(;c<48;c=getchar())f=c=='-'?-1:1;
	for(;c>47;c=getchar())a=(a<<3)+(a<<1)+(c^48);return a*f;
}
ll max(ll x,ll y){return x>y?x:y;}
ll mx(int x,int l,int r){int c=_2[r-l+1];
	if(x)return max(la[c][l],la[c][r-(1<<c)+1]);
	return max(ra[c][l],ra[c][r-(1<<c)+1]);
}
void co(int L,int R){int l=L,r=R,m;
	if(L<R){for(;l<r;){m=l+r>>1;if(T<x[m]-y)r=m;else l=m+1;}printf("%lld ",b+Ls[r-1]-Ls[L-1]);}
	else{for(;l>r;){m=l+r+1>>1;if(T<y-x[m])r=m;else l=m-1;}printf("%lld ",b+Rs[r+1]-Rs[L+1]);}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=R(),t=R();for(int i=2;i<N;i++)_2[i]=_2[i/2]+1;
	for(;t--;puts("")){n=R(),q=R();Rs[n+1]=0;
		for(int i=1;i<=n;i++)a[i]=R();for(int i=1;i<=n;i++)x[i]=R();
		for(int i=1;i<=n;i++)Ls[i]=Ls[i-1]+a[i],la[0][i]=a[i]-Ls[i-1];
		for(int i=n;i;i--)Rs[i]=Rs[i+1]+a[i],ra[0][i]=a[i]-Rs[i+1];
		for(int i=0;i<_2[n];i++)for(int j=1;j+(1<<i+1)-1<=n;j++)
			la[i+1][j]=max(la[i][j],la[i][j+(1<<i)]),
			ra[i+1][j]=max(ra[i][j],ra[i][j+(1<<i)]);
		for(;q--;){b=R(),y=R(),T=R();
			if(y>x[n]){printf("%lld ",b);continue;}
			int l=1,r=n,m,l_,r_,m_;for(;l<r;){m=l+r>>1;if(x[m]>y)r=m;else l=m+1;}
			T-=x[m=r]-y,y=x[m];if(T<0){printf("%lld ",b);continue;}l--;
			for(;1;){if(b<a[l]&&b<a[r]){printf("%lld ",b);break;}
				if(b>=Ls[r-1]+mx(1,r,n)){if(T>=x[n]-y)printf("%lld ",b+Rs[r]);else co(r,n);break;}
				l_=r,r_=n;
				for(;l_<r_;){m_=l_+r_>>1;if(b>=Ls[r-1]+max(la[_2[m_-r+1]][r],la[_2[m_-r+1]][m_-(1<<_2[m_-r+1])+1]))l_=m_+1;else r_=m_;}
				if(T<x[r_]-y){co(r,r_);break;}
				T-=x[r_]-y,y=x[r_],b+=Ls[r_-1]-Ls[r-1],r=r_;
				if(l==0){printf("%lld ",b);break;}
				if(b>=Rs[l+1]+mx(0,1,l)){if(T>=y-x[1])printf("%lld ",b+Ls[l]);else co(l,1);break;}
				l_=l,r_=1;
				for(;l_>r_;){m_=l_+r_+1>>1;if(b>=Rs[l+1]+max(ra[_2[l-m_+1]][m_],ra[_2[l-m_+1]][l-(1<<_2[l-m_+1])+1]))l_=m_-1;else r_=m_;}
				if(T<y-x[r_]){co(l,r_);break;}
				T-=y-x[r_],y=x[r_],b+=Rs[r_+1]-Rs[l+1],l=r_;
			}
		}
	}
	return 0;
}/*
9:13-11:25 88pts
-12:15 3.2s->2.7s
*/
