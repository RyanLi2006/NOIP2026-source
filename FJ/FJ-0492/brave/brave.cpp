#include<bits/stdc++.h>
using namespace std;

int c,t,n,q;
long long a[500005],b[500005],ans[500005];
long long maxx[500005],qzh[500005],Max;

void read(){
	cin>>n>>q;
	Max=LONG_LONG_MIN;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		Max=max(Max,a[i]);
	}	
	for(int i=1;i<=n;i++)
		cin>>b[i];
		for(int i=1;i<=n;i++){
		maxx[i]=max(maxx[i-1],a[i]-qzh[i-1]);
		qzh[i]=qzh[i-1]+a[i];
	}
	return;
} 

int search1(int lt,int rt,long long x){
	while(lt<rt){
		int mid=(lt+rt)>>1;
		if(b[mid]>=x)
			rt=mid;
		else
			lt=mid+1;
	}
	return lt;
}

int search3(int lt,int rt,int x,long long y){
	while(lt<rt){
		int mid=(lt+rt+1)>>1;
		if(b[mid]-b[x]<=y)
			lt=mid;
		else
			rt=mid-1;
	}
	return lt;
}

int search4(int lt,int rt,int x,long long y){
	while(lt<rt){
		int mid=(lt+rt)>>1;
		if(b[x]-b[mid]<=y)
			rt=mid;
		else
			lt=mid+1;
	}
	return lt;
}

void solve1(){
	long long x,y,z;
	for(int i=1;i<=q;i++){
		int cnt=0;
		cin>>x>>y>>z;
		if(y>b[n]){
			ans[i]=x;
			continue;
		} 
		bool op=0;
		long long l,r;
		r=search1(1,n,y);
		l=r-1;
		z-=b[r]-y;
		if(z<0){
			ans[i]=x;
			continue;
		}
		bool flag=false;
		while(z>=0){
			cnt++;
			if(l==0 && op || r==n+1 && !op)
				break;
			long long now=r;
			if(op==1)
				now=l;
			if(x>=Max){
				flag=true;
				if(!op)
					ans[i]=x+qzh[search3(now,n,now,z)]-qzh[now-1];	
				else
					ans[i]=x+qzh[now]-qzh[search4(1,now,now,z)-1];
				break;
			}
			if(x>=a[now]){
				x+=a[now];
				if(!op){
					r++;
					z-=b[r]-b[now];
				}	
				else{
					l--;
					z-=b[now]-b[l];
				}	
			}
			else{
				z-=b[r]-b[l];
				if(!op && x<a[l] || op && x<a[r])
					break;
				op=!op;
			}
		}
		if(!flag)
			ans[i]=x;
	}
	for(int i=1;i<=q;i++)
		cout<<ans[i]<<" ";
	cout<<"\n";
	return;
}

bool check(long long x,long long y,long long z){
	if(b[x]-b[1]>z)
		return false;
	return y>=maxx[x];
} 

long long search2(int lt,int rt,long long x,long long y){
	while(lt<rt){
		int mid=(lt+rt+1)>>1;
		if(check(mid,x,y))
			lt=mid;
		else
			rt=mid-1;
	}
	return qzh[lt]+x;
}

void solve2(){
	long long x,y,z;
	for(int i=1;i<=q;i++){
		cin>>x>>y>>z;
		z-=b[1]-y;
		if(z<0 || x<a[1]){
			ans[i]=x;
			continue;
		}
		ans[i]=search2(1,n,x,z);
	}
	for(int i=1;i<=q;i++)
		cout<<ans[i]<<" ";
	cout<<"\n";
	return;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>c>>t;
	while(t--){
		read();
		if(c>=15 && c<=17)
			solve2();
		else
			solve1();
	}
	return 0;
}
