#include<bits/stdc++.h>
using namespace std;
struct monster{
	long long a,x;
}p[500005];
long long s[500005],ss[500005];
bool cmp(monster a,monster b){
	return a.x<b.x;
}
long long find(long long x,long long l,long long r){
	if(r-l<=1){
		if(x<p[l].x)	return l;
		if(x>p[r].x)	return r+1;
		return r;
	}
	long long mid=(l+r)/2;
	if(x<p[mid].x)	return find(x,l,mid);
	return find(x,mid,r);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	long long c,t;
	cin>>c>>t;
	for(long long tt=1;tt<=t;tt++){
		long long n,q;
		cin>>n>>q;
		for(long long i=1;i<=n;i++)	cin>>p[i].a;
		for(long long i=1;i<=n;i++)	cin>>p[i].x;
		sort(p+1,p+n+1,cmp);
		if(c>=15 && c<=17){
			memset(s,0,sizeof(s));
			memset(ss,0,sizeof(ss));
			s[0]=0,ss[0]=0;
			for(long long i=1;i<=n;i++)	s[i]=s[i-1]+p[i].a;
			for(long long i=1;i<=n;i++)	ss[i]=s[i];
			for(long long i=n;i>=1;i--)	s[i]=p[i].a-s[i-1];
			for(long long i=1;i<=n;i++)	s[i]=max(s[i],s[i-1]);
			for(long long qq=1;qq<=q;qq++){
				long long b,y,r;
				cin>>b>>y>>r;
				long long yy=y+r;
				long long res1=find(yy,1,n)-1;
				long long ll=1,rr=n;
				while(rr-ll>1){
					long long mid=(ll+rr)/2;
					if(b>=s[mid])	ll=mid;
					else rr=mid-1;
				}
				long long res2;
				if(b>=s[rr])	res2=rr;
				else if(b>=s[ll])	res2=ll;
				else	res2=ll-1;
				long long res=min(res1,res2);	
				b=b+ss[res];
				cout<<b<<" ";
			}
			cout<<endl;
			continue;
		}
		for(long long qq=1;qq<=q;qq++){
			long long b,y,r;
			cin>>b>>y>>r;
			long long x=find(y,1,n);
			long long ll=x-1,rr=x;
			bool flag=0,di=1;
			while(r>0){
				if(di==1){
					if(rr>n)	break;
					r-=(p[rr].x-y);
					if(r<0)	break;
					y=p[rr].x;
					if(b>=p[rr].a){
						flag=0;
						b+=p[rr].a;
						rr++;
					}
					else{
						if(flag)	break;
						flag=1;
						di=0;
					}
				}
				else{
					if(ll<1)	break;
					r-=(y-p[ll].x);
					if(r<0)	break;
					y=p[ll].x;
					if(b>=p[ll].a){
						flag=0;
						b+=p[ll].a;
						ll--;
					}
					else{
						if(flag)	break;
						flag=1;
						di=1;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}

