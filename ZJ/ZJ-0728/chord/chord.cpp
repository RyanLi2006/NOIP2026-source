#include<bits/stdc++.h>
using namespace std;
bool l[100005];
long long int p[100005],c[100005],tt,mn,dk;
long long int b(long long int x){
	for(int i=2; i*i<=x; i++){
		if(x%i==0){
			tt++;
			p[tt]=i;
			while(x%i==0){
				c[tt]++;
				x/=i;
			}
		}
	}
	if(x!=1){
		tt++;
		p[tt]=x;
		c[tt]=1;
	}
}
bool fk(long long int x){
	if(x<=1)return 0;
	for(int i=2; i*i<=x; i++){
		if(x%i==0){
			return 0;
		}
	}
	return 1;
}
void d(long long int deep,long long int s){
	if(deep==tt+1){
		if(s>=dk&&s<mn){
			mn=s;
		}
		return;
	}
	d(deep+1,s);
	for(int i=1; i<=c[deep]; i++){
		s*=p[deep];
		d(deep+1,s);
	}
	return;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(int i=2; i<=60000; i++){
		l[i]=fk(i);
	}
	int T;
	cin>>T;
	cin>>T;
	while(T--){
		//cout<<1<<endl;
		long long int x,y;
		cin>>x>>y;
		if(x<y){
			swap(x,y);
		}
		if(x==y){
			cout<<x<<"\n";
			continue;
		}
		long long int s=x-y,ans=0;
		if(y<=s){
			//cout<<x<<" "<<y<<"\n";
			memset(p,0,sizeof(p));
			memset(c,0,sizeof(c));
			tt=0;
			dk=y;
			mn=1e17;
			b(s);
			d(1,1);
			long long int k=mn-y;
			y+=k;
			x+=k;
			ans=x;
			//cout<<s<<" "<<k<<"\n";
		}
		else if(y%s==0){
			ans=x*y/s;
		}
		else{
			long long int d=y/s;
			d=(d+1)*s;
			long long int k=d-y;
			x+=k;
			y+=k;
			ans=x*y/s;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
