#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N=5e5+5;

int C,T;
int n,q;
ll a[N],x[N],y,b,t;
struct node{
	int id;
	ll dis,nd,sum;
} s[2][N][21];

inline long long read(){
	char c;
	long long res=0;
	int f=1;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')
		  f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res*=10;
		res+=(c-'0');
		c=getchar();
	}
	return res*f;
}

inline void write(long long x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)
	  write(x/10);
	putchar((x%10)+'0');
}

int half(int X){
	int l=1,r=n+1,mid;
	while(l<r){
//		cout<<r<<' ';
		mid=(l+r)>>1;
		if(x[mid]>=X)
		  r=mid;
		else
		  l=mid+1;
	}
	return r;
}

void solve1(){
	n=read(),q=read();
	for(int i=1;i<=n;i++){
	    a[i]=read();
	}
	for(int i=1;i<=n;i++){
	    x[i]=read();
	}
	int l,r;
	ll now;
	bool f;
	for(int i=1;i<=q;i++){
		b=read(),y=read(),t=read();
		now=y;
		r=half(y),l=r-1;
		f=1;
		
		while((l>=1&&b>=a[l])||(r<=n&&b>=a[r])){
			if(f){
				t-=(x[r]-now);
				if(t<0)
				  break;
				now=x[r];
				if(a[r]>b)
				  f=0;
				else{
				    b+=a[r];
				    r++;
				}
			}
			else{
				t-=(now-x[l]);
				if(t<0)
				  break;
				now=x[l];
				if(a[l]>b)
				  f=1;
				else{
					b+=a[l];
					l--;
				}
			}
			if(t<=0)
			  break;
			if(f&&r>=n+1)
			  break;
			if((!f)&&l<=0)
			  break;
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}

void solve3(){
	cin>>n>>q;
	n=read(),q=read();
	for(int i=1;i<=n;i++){
//		cin>>a[i];
	    a[i]=read();
	}
	for(int i=1;i<=n;i++){
//		cin>>x[i];
	    x[i]=read();
	}
	for(int i=1;i<=n;i++){
		s[1][i][0].id=i+1;
		s[1][i][0].dis=x[i+1]-x[i];
		s[1][i][0].nd=a[i+1];
		s[1][i][0].sum=a[i+1];
	}
	for(int i=n;i>=1;i--){
		s[0][i][0].id=i-1;
		s[0][i][0].dis=x[i]-x[i-1];
		s[0][i][0].nd=a[i-1];
		s[0][i][0].sum=a[i-1];
	}
	for(int j=2;j<=20;j++){
		for(int i=1;i<=n;i++){
			s[1][i][j].id=s[1][s[1][i][j-1].id][j-1].id;
			s[1][i][j].dis=s[1][i][j-1].dis+s[1][s[1][i][j-1].id][j-1].dis;
			s[1][i][j].nd=max(s[1][i][j-1].nd,s[1][s[1][i][j-1].id][j-1].nd-s[1][i][j-1].sum);
			s[1][i][j].sum=s[1][i][j-1].sum+s[1][s[1][i][j-1].id][j-1].sum;

			s[0][i][j].id=s[0][s[0][i][j-1].id][j-1].id;
			s[0][i][j].dis=s[0][i][j-1].dis+s[0][s[0][i][j-1].id][j-1].dis;
			s[0][i][j].nd=max(s[0][i][j-1].nd,s[0][s[0][i][j-1].id][j-1].nd-s[0][i][j-1].sum);
			s[0][i][j].sum=s[0][i][j-1].sum+s[0][s[0][i][j-1].id][j-1].sum;
		}
	}
	int l,r;
	ll now;
	bool f;
	bool f2;
	for(int i=1;i<=q;i++){
//		cin>>b>>y>>t;
		b=read(),y=read(),t=read();
		now=y;
		r=half(y),l=r-1;
		f=1;
		f2=0;
//		cout<<l<<' '<<r<<'\n';
		if(r<=n&&b>=a[r]&&t>=x[r]-now){
			t-=(x[r]-now);
			now=x[r];
			b+=a[r];
			l=r;
			f=1;
		}
		else if(l>=1&&b>=a[l]&&t>=now-x[l]){
			t-=(now-x[l]);
			now=x[l];
			b+=a[l];
			r=l;
			f=0;
		}
		else{
			cout<<b<<' ';
			continue;
		}
		while((r<n&&b>=a[r+1])||(l>1&&b>=a[l-1])){
			if(f){
				for(int j=20;j>=0;j--){
					if(s[f][r][j].id>n)
					  continue;
					if(s[f][r][j].nd>b)
					  continue;
					if(s[f][r][j].dis+x[r]-now>t){
						f2=1;
						continue;
					}
					b+=s[f][r][j].sum;
					t-=(s[f][r][j].dis+x[r]-now);
					now=x[s[f][r][j].id];
					r=s[f][r][j].id;
				}
				if(r!=n)
				  f=0;
			}
			else{
				for(int j=20;j>=0;j--){
					if(s[f][l][j].id<1)
					  continue;
					if(s[f][l][j].nd>b)
					  continue;
					if(s[f][l][j].dis+now-x[l]>t){
						f2=1;
						continue;
					}
					b+=s[f][l][j].sum;
					t-=(s[f][l][j].dis+now-x[l]);
					now=x[s[f][l][j].id];
					l=s[f][l][j].id;
				}
				if(l!=1)
				  f=1;
			}
			if(f&&r>=n)
			  break;
			if((!f)&&l<=1)
			  break;
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	cin>>C>>T;
	C=read(),T=read();
	while(T--){
		if(C<=9){
		    solve1();
		    a[0]=a[n+1]=0;
		}
		else{
			solve3();
		}
//		else if()
//		else if()
//		else if()
//		else
	}
	return 0;
}