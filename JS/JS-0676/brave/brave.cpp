//9:28~9:44,11:30~12:30
#include <bits/stdc++.h>
#define ll long long
#define F(i,l,r) for(ll i=l;i<=r;i++)
using namespace std;const ll A=5e5+5;
ll rd(){ll x=0,f=1;char c=getchar();while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}
	while(isdigit(c))x=x*10+c-'0',c=getchar();return x*f;}
ll n,q,a[A],_x[A],s[A],mi[21][A],mx[21][A];
//ll get(ll l,ll r){if(l>r)return 1e18;ll g=__lg(r-l+1);return min(st[g][l],st[g][r-(1<<g)+1]);}
void sov(){
	n=rd(),q=rd();
	F(i,1,n)a[i]=rd(),s[i]=s[i-1]+a[i],mi[0][i]=s[i-1]-a[i],mx[0][i]=s[i]+a[i];
	F(i,1,n)_x[i]=rd();
	_x[0]=-1e16,_x[n+1]=1e16,a[0]=a[n+1]=mx[0][0]=1e18;
	F(i,1,20)F(j,0,n+3-(1<<i-1))
		mi[i][j]=min(mi[i-1][j],mi[i-1][j+(1<<i-1)]),mx[i][j]=max(mx[i-1][j],mx[i-1][j+(1<<i-1)]);
	while(q--){
		ll w=rd(),b=rd(),t=rd(),u=lower_bound(_x+1,_x+n+1,b)-_x,v=u-1;
	/*	a[i]=b corner case
		if(_x[u]==b&&w<a[u])goto Z;
		if(_x[u]==b)cout<<"err ";*/
//			cout<<u<<' '<<v<<' '<<b<<" "<<t<<'\n';
		while(1){
			bool ok1=0,ok2=0;
			for(ll k=__lg(n-v+1)+1;k>=0;k--)
				if(v+(1<<k)<=n&&mi[k][v+1]>=s[u-1]-w&&_x[v+(1<<k)]-b<=t)v+=1<<k,t-=_x[v]-b,b=_x[v],ok1=1;
//			cout<<u<<' '<<v<<' '<<b<<" "<<t<<'\n';
			if(_x[v+1]-b>t)break;
			t-=_x[v+1]-b,b=_x[v+1];
			for(ll k=__lg(u)+1;k>=0;k--){
//				cout<<"\t"<<k<<" "<<mx[k][u-(1<<k)]<<" "<<s[v]+w<<"\n";
//				if(u>(1<<k)&&mx[k][u-(1<<k)]<=s[v]+w)cout<<"ok\n";
				if(u>(1<<k)&&mx[k][u-(1<<k)]<=s[v]+w&&b-_x[u-(1<<k)]<=t)u-=1<<k,t-=b-_x[u],b=_x[u],ok2=1;
			}
//			cout<<u<<' '<<v<<' '<<b<<" "<<t<<'\n';
			if(b-_x[u-1]>t||!ok1&&!ok2)break;
			t-=b-_x[u-1],b=_x[u-1];
		}//Z:;
		printf("%lld",w+s[v]-s[u-1]);if(q)printf(" ");
	}printf("\n");
}/*
void out(bool o){
	n=rd(),q=rd();
	if(!o){F(i,1,n*2+q*3)rd();return;}
	cout<<"0 1 "<<n<<' '<<q<<"\n";
	F(i,1,n)cout<<rd()<<" \n"[i==n];F(i,1,n)cout<<rd()<<" \n"[i==n];F(i,1,q)F(j,1,3)cout<<rd()<<" \n"[j==3];
}*/
int main(){
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	rd();ll t=rd();
//	F(i,1,t)out(i==29);
	F(i,1,t)sov();
	return 0;
}
