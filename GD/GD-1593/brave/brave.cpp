#include<bits/stdc++.h>
#define int long long
#define froepen freopen
using namespace std;
const int N=5e5+5;
int C,T,n,Q,a[N],x[N];
//unordered_map<pair<int,int>,int>a;
void solveC(){
	int ne[N],s[N]; // ne[i] 表示打败第 1~i 个怪物初始时最少要多少战斗力 
	s[1]=ne[1]=a[1],s[1]+=a[1];
	for(int i=2;i<=n;i++){
		ne[i]=ne[i-1],s[i]=s[i-1];
		if(s[i-1]<a[i])
			ne[i]+=a[i]-s[i-1],s[i]+=a[i]-s[i-1];
		s[i]+=a[i];
	}
//	for(int i=1;i<=n;i++)
//		cout<<s[i]<<" ";
//	cout<<"\n";
//	for(int i=1;i<=n;i++)
//		cout<<ne[i]<<" ";
//	cout<<"\n";
	while(Q--){
		int B,Y,R;
		cin>>B>>Y>>R;
		int l=0,r=n+1,res=0;
		while(l+1<r){
			int mid=(l+r)>>1;
			if(x[mid]<=R+Y) 
				res=mid,l=mid;
			else r=mid;
		}
//		cout<<res<<" "; 
		l=0,r=res+1,res=0;
		while(l+1<r){
			int mid=(l+r)>>1;
			if(ne[mid]<=B)
				res=mid,l=mid;
			else
				r=mid;
		}
		cout<<s[res]-ne[res]+B<<" ";
	}
	cout<<"\n";
}
signed main(){
	cin.tie(0),cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>Q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		if(15<=C&&C<=17){
			solveC();
			continue;
		}
		while(Q--){
			int B,Y,R,l=0,r=0,ans=0,nowx,q=0;
			bool fx=1; //方向，1为正，0为负 
			cin>>B>>Y>>R;
			ans=B,nowx=Y;
			while(R>=0){
				if(fx){
					int res=r+1;
					if(r==n)break;
					if(r==0){
						res=upper_bound(x+1,x+n+1,nowx)-x;
//						cout<<"."<<res<<" ";
//						while(x[res]<nowx)
//							res++;
					}
					if(nowx>x[n])break;
					R-=abs(x[res]-nowx),nowx=x[res];
					if(R<0)break;
					if(ans<a[res])
						fx=0;
					else
						r=res,ans+=a[res];
//					cout<<res<<" "<<ans<<" "<<fx<<" "<<l<<" "<<r<<" "<<lst<<" "<<nowx<<"\n";
				}else{
					int res=l-1;
					if(l==1)break;
					if(l==0){
						res=lower_bound(x+1,x+n+1,nowx)-x;
//						cout<<"*"<<res<<" ";
//						while(x[res]>nowx)
							res--;
					}
					if(nowx<x[1])break;
					R-=abs(x[res]-nowx),nowx=x[res];
					if(R<0)break;
					if(ans<a[res])
						fx=1;
					else
						l=res,ans+=a[res];
//					cout<<res<<" "<<ans<<" "<<fx<<" "<<l<<" "<<r<<" "<<lst<<" "<<nowx<<"\n";
				}
				q++;
				if(l==0&&r==0&&q>=2)break;
			}
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
} /*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 -6 7
*/
//11:04 ？？？才性质C 12pts 
//乱搞得了 
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/
