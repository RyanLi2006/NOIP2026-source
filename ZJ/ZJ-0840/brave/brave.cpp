#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,mx[502000],ml[501000];
signed main() {
	freopen("brave.in", "r" , stdin);
	freopen("brave.out", "w" , stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--) {
		int n,q;
		cin>>n>>q;
		for(int i=1; i<=n; i++)cin>>ml[i];
		for(int i=1; i<=n; i++)cin>>mx[i];
		while(q--) {
			int b,y,r;
			cin>>b>>y>>r;
			int l=1,r1=n,noww=0,mid;
			while(l<=r1) {
				mid=(l+r1)/2;
				if(mx[mid]<y)noww=mid,l=mid+1;
				else r1=mid-1;
			}
			noww++;
			bool s=0;
			int ls=noww-1,rs=noww;
			int lls=ls;
			//	cout<<ls<<' '<<rs<<' ';
			while(r>=0) {
				//cout<<"900u3";
				if(!s) {
					bool bz=0;
					if(rs>n)break;
					//	cout<<ml[rs]<<' ';
					while(1) {
						bz=1;
						if(mx[rs]-y>r)break;
						r-=mx[rs]-y;
						y=mx[rs];
						if(b>=ml[rs]) {
							b+=ml[rs];
							if(rs!=n)rs++;
							else break;
						} else {
							bz=0;
							break;
						}
				//		cout<<r<<' ';
					}
					if(bz==1&&rs>=n)break;
					if(mx[rs]-y>r&&bz==1)break;
					if(y-mx[ls]>r)break;
					r-=y-mx[ls];
					y=mx[ls];
					s=1;
				//	cout<<r<<' ';
				} else {
					bool bz=0;
					if(ls<1)break;
					while(1) {
						bz=1;
						if(y-mx[ls]>r)break;
						r-=y-mx[ls];
						y=mx[ls];
						if(b>=ml[ls]) {
							b+=ml[ls];
							if(ls>1)ls--;
							else break;
						}else {
							bz=0;
							break;
						}
					}
					if(bz==1&&ls==1)break;
					if(y-mx[ls]>r||bz)break;
					if(mx[rs]-y>r)break;
					r-=mx[rs]-y;
					y=mx[rs];
					s=0;
					if(lls==ls)break;
					lls=ls;
				}
				//	cout<<b<<' ';
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
//人人本着正义之名
//长存不灭的过去，逐渐消逝的未来。
//即使看不到未来
//此时此刻的光辉
//盼君勿忘
//世界上最幸福的女孩
//
//
//
//
//luogu user@haley001
//Dear OI,
//I will still see you again next year,but I can't live with you day by day since I give up you 2 years ago.
//Thank you to spirit me,my live was saved by you.
//Yours,haley001
