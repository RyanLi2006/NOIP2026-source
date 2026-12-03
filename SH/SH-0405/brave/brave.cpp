#include<bits/stdc++.h>
using namespace std;
#define N 500010
#define ll long long

int c,n,m,B,cnt;
ll a[N],s[N];
ll x[N];


	ll lft[N],rgt[N];
	int lx[N],rx[N];

	inline int idx(int x){return (x-1)/B+1;}

	void pre(){
		cnt=0;
		if(c<=18&&c<=19)B=max(1,(int)sqrt(n*2));
		else B=max(200,(int)sqrt(n));
		for(int l=1;l<=n;){
			int r=min(n,l+B-1);
			lx[++cnt]=l;
			rx[cnt]=r;
			ll ned=0,sum=0;
			for(int i=l;i<=r;++i){
				if(sum<a[i]){ned+=a[i]-sum;sum=a[i];}
				sum+=a[i];
			}
			lft[cnt]=ned;
			ned=0,sum=0;
			for(int i=r;i>=l;--i){
				if(sum<a[i]){ned+=a[i]-sum;sum=a[i];}
				sum+=a[i];
			}
			rgt[cnt]=ned;
			l=r+1;
		}
	}

	ll solve(ll sum,int pos,ll tim){
		int dir=1,l=0,r=0;
		if(sum<a[pos]){
			if(pos==1||x[pos]-x[pos-1]>tim||sum<a[pos-1])return sum;
			tim-=x[pos]-x[pos-1];--pos,dir=0;
		}
		l=r=pos,sum+=a[pos];
		ll lst=sum,lcnt=0;		
		while(1){
			if(dir){
				if(pos==n)return sum;
				while(idx(pos)==idx(pos+1)){
					tim-=x[pos+1]-x[pos];
					if(tim<0)return sum;
					if(sum<a[pos+1]){dir=0;break;}
					++pos,++r;sum+=a[pos];
					if(pos==n)return sum;
				}
				if(dir){
					while(1){
						int ix=idx(pos+1);
						if(tim<x[rx[ix]]-x[pos])break;
						if(sum<lft[ix])break;
						tim-=x[rx[ix]]-x[pos];
						sum+=s[rx[ix]]-s[lx[ix]-1];
						pos=r=rx[ix];
						if(pos==n)return sum;
					}
					while(1){
						tim-=x[pos+1]-x[pos];
						if(tim<0)return sum;
						if(sum<a[pos+1]){dir=0;break;}
						++pos,++r;sum+=a[pos];
						if(pos==n)return sum;
					}
				}
				tim-=x[pos+1]-x[l];
				if(tim<0)return sum;
				pos=l;
			}
			else{
				if(pos==1)return sum;
				while(idx(pos)==idx(pos-1)){
					tim-=x[pos]-x[pos-1];
					if(tim<0)return sum;
					if(sum<a[pos-1]){dir=1;break;}
					--pos,--l;sum+=a[pos];
					if(pos==1)return sum;
				}
				if(!dir){
					while(1){
						int ix=idx(pos-1);
						if(tim<x[pos]-x[lx[ix]])break;
						if(sum<rgt[ix])break;
						tim-=x[pos]-x[lx[ix]];
						sum+=s[rx[ix]]-s[lx[ix]-1];
						pos=l=lx[ix];
						if(pos==1)return sum;
					}
					while(1){
						tim-=x[pos]-x[pos-1];
						if(tim<0)return sum;
						if(sum<a[pos-1]){dir=1;break;}
						--pos,--l;sum+=a[pos];
						if(pos==1)return sum;
					}
				}
				tim-=x[r]-x[pos-1];
				if(tim<0)return sum;
				pos=r;
			}
			if(lst==sum){
                ++lcnt;
                if(lcnt>1)return sum;
			}
			else lcnt=0;
			lst=sum;
		}
		return sum;
	}


int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	int T;scanf("%d%d",&c,&T);
	for(int t=1;t<=T;++t){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;++i){
			scanf("%lld",&a[i]);
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;++i)scanf("%lld",&x[i]);
		pre();
		while(m--){
			ll sum,pos,tim;scanf("%lld%lld%lld",&sum,&pos,&tim);
			int p=lower_bound(x+1,x+1+n,pos)-x;
			if(tim<x[p]-pos||x[n]<pos){printf("%lld ",sum);continue;}
			printf("%lld ",solve(sum,p,tim-(x[p]-pos)));
		}
		printf("\n");
	}

	return 0;
}

