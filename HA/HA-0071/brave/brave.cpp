#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
int n,q,c,t;
ll a[N];
int x[N];
ll st[N][20];
int qq(int L,int R){
	int k=__lg(R-L+1);
	return max(st[L][k],st[R-(1<<k)+1][k]);
}
ll s[N];
int erf1(int ps,ll b){
	int rs=ps+1;
	int l=ps+1,r=n+1,start=ps+1;
	while(l<=r){
		int mi=(l+r)/2;
		if(qq(start,mi)>b){
			rs=mi;
			r=mi-1;
		}else l=mi+1;
	}
	return rs;
}
int erf2(int ps,ll b){
	int rs=ps-1;
	int l=0,r=ps-1,start=ps-1;
	while(l<=r){
		int mi=(l+r)/2;
		if(qq(mi,start)>b){
			rs=mi;
			l=mi+1;
		}else r=mi-1;
	}
	return rs;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int LL,LR;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		x[1+n]=1e9+10;
		a[1+n]=1e17+10;
		a[0]=1e17+10;
		x[0]=-1e9-10;
		for(int i=0;i<=n+1;i++){
			if(i!=0) s[i]=s[i-1]+a[i];
			else s[i]=a[0];
		}
		for(int j=0;j<=__lg(n+2);j++){
			for(int i=0;i<=n+1;i++){
				if(j==0) st[i][0]=a[i];
				else st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]); 
			}
		}
//		for()
		while(q--){
			int turn=0;
			ll b,y;
			ll rt;
			cin>>b>>y>>rt;
			int ps=lower_bound(x+1,x+1+n,y)-x;
			rt-=(x[ps]-y);
			//move to x[ps]
			//cout<<b<<" "<<a[ps]<<endl;
			if(rt>=0){
				if(b>=a[ps]){
					b+=a[ps];
					LL=ps-1;
					LR=ps+1;
				}else{
					turn^=1;LL=LR=ps;
				}
			}
			//当前位于ps 
//			cout<<"转移前位于"<<ps<<"下标处"<<endl;
//				cout<<"当前攻击力为"<<b<<endl; 
//				cout<<"目前存活魔物的左端点与右端点为"<<LL<<" "<<LR<<endl;
//				cout<<"方向为"<<turn<<endl;
//				cout<<"当前剩余时间为"<<rt<<endl;
			while(rt>=0 and ps!=0 and ps!=n+1){
//				cout<<"转移前位于"<<ps<<"下标处"<<endl;
//				cout<<"当前攻击力为"<<b<<endl; 
//				cout<<"目前存活魔物的左端点与右端点为"<<LL<<" "<<LR<<endl;
//				cout<<"方向为"<<turn<<endl;
//				cout<<"时间剩余"<<rt<<endl;
				if(turn==0){
					int rs=erf1(ps,b);
					//cout<<"向右抵达的第一个攻击力>b的下标是"<<rs<<endl; 
					if(rt<(x[rs]-x[ps])){
						int l=ps,r=n+1;
						rs=ps;
						while(l<=r){
							int mi=(l+r)/2;
							if(x[mi]-x[ps]<=rt){
								l=mi+1;
//								cout<<"114514 c"<<mi<<" "<<ps<<endl;
//								cout<<"1145 c"<<x[mi]-x[ps]<<endl;
								rs=mi;
							}else r=mi-1;
						}
						rt-=(x[rs]-x[ps]);
						b+=s[rs]-s[LR-1];
						//cout<<"无法抵达目的地 最近可到达"<<rs<<endl;
						break;
					}else{
						b+=(s[rs-1]-s[LR-1]);
						ps=rs;
						LR=rs; 
						rt-=(x[rs]-x[ps]);
						turn^=1; 
					}
					//消灭了[LR,rs-1]的魔物 
				}else{
					int rs=erf2(ps,b);
//					cout<<"向左抵达的第一个攻击力>b的下标是"<<rs<<endl; 
					if(rt<(x[ps]-x[rs])){
						int l=0,r=ps,start=ps;
						rs=ps;
						while(l<=r){
							int mi=(l+r)/2;
							if(x[ps]-x[mi]<=rt){
								r=mi-1;
								rs=mi;
							}else l=mi+1;
						}
						rt-=x[ps]-x[rs];
						b+=s[LL]-s[rs-1];
					//	cout<<"无法抵达目的地 最近可到达"<<rs<<endl;
						break;
					}else{
						rt-=x[ps]-x[rs];
						ps=rs;
						//消灭了[rs+1,LL]的魔物 
						b+=(s[LL]-s[rs]);
						LL=rs;
						turn^=1;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1 
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
