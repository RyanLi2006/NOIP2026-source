#include<bits/stdc++.h>
using namespace std;
const int N=5e5+55;
int a[N];
int s[N];
bool fl[N];
long long  ycll[N];
long long qzh[N];
long long qzjl[N];
int n,q;
int c,t;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int f1=0;
		cin>>n>>q;
		if(n<=6&&q<=6)f1=1;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>s[i];
		long long pre=a[1],ss=0,nw=a[1]*2;
		ycll[1]=pre;
		for(int i=1;i<=n;i++)qzh[i]=qzh[i-1]+a[i];
		for(int i=2;i<=n;i++)qzjl[i]=qzjl[i-1]+s[i]-s[i-1];
	//	for(int i=1;i<=n;i++)cout<<qzjl[i]<<" ";
	//	cout<<"\n";
		for(int i=2;i<=n;i++){
			if(nw<a[i]){
				pre+=a[i]-nw;
				nw=2*a[i];
			}else{
				nw+=a[i];
			}
			ycll[i]=pre;
		}
	//	cout<<ycll[1]<<" "<<ycll[2]<<" "<<qzh[1]<<" "<<qzh[2]<<" "<<qzjl[1]<<" "<<qzjl[2]<<"\n";
	
		while(q--){
			long long b,y,r,op=1,gjl=0,nw,ff=2;
			cin>>b>>y>>r;
			nw=y;
			gjl=b;
		//	cout<<lower_bound(s+1,s+n+1,y)-s-1;
		if(c<=5){memset(fl,0,(n+3)*sizeof(bool));
			while(ff){
				if(op==1){
					int p=lower_bound(s+1,s+n+1,y)-s;
					while(fl[p]&&p<=n)p++;
					if(p>n)break;
					if(s[p]-nw<=r&&gjl>=a[p])gjl+=a[p],ff+=2,fl[p]=1;
					else op^=1;
					ff--;
					r-=s[p]-nw;
					nw=s[p];//cout<<r<<" "<<gjl<<"\n";
			//		cout<<"dds";
				}else{
					int p=lower_bound(s+1,s+n+1,y)-s-1;
				//	cout<<gjl<<" "<<p<<" "<<ff<<"\n";
			//	cout<<r<<" "<<gjl<<"\n";
				//	for(int i=1;i<=n;i++)cout<<fl[i];
				//	cout<<"\n";
					while(fl[p]&&p>=1)p--;
					if(p<1)break;
					if(nw-s[p]<=r&&gjl>=a[p]){gjl+=a[p],ff+=2,fl[p]=1;}
					else op^=1;
					ff--;
					r-=nw-s[p];
					nw=s[p];
				//	cout<<"ddss";
				}
			}
			cout<<gjl<<" ";
				}else if(c>=15){
		//		cout<<"dwdw";
		//		long long sss=lower_bound(ycll+1,ycll+n+1,b)-ycll-1,ss=lower_bound(qzjl+1,qzjl+n+1,r-a[1]+y)-qzjl-1;
		//	while(b>=ycll[sss])sss++;
		//		while(y>=qzjl[ss])ss++;
				int l=0,rr=n;
				int mid;
		//		cout<<r-s[1]+y<<"\n";
				while(l<=rr){
					mid=l+rr>>1;
					if(ycll[mid]<=b&&qzjl[mid]<=r-s[1]+y){l=mid+1;}
					else rr=mid-1;
				}
		//		cout<<l<<" "<<rr<<" "<<mid<<"\n";
				cout<<qzh[rr]+b<<" ";
				
			}
		
	}cout<<"\n";
	
	}
	return 0;
}//32pts?
/*
0 2
6 2
8 22 4 14 2 18
-586597403 -524802220 -423986870 610906503 829523743 968346182
10 414314167 659746921908381
11 -410484275 269098407976390
*/
