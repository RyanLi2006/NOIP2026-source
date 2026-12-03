#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int c,t;
int n,q;//n表示有n个魔,q表示q次挑战
long long r;//r表示挑战时间 
long long b,y;//b表示攻击,y表示地点 
int a[N];//a表示每只魔的攻击力 
int aa[N];//aa用于修改a的量 
int x[N];//x表示每只魔的位置
bool f[1005];//特殊样例A 
void fc(){//第15-17个测试点, 
	for(int i=1;i<=n;i++) {
		if(x[i]-y>r) break;
		if(a[i]>b) break;
		b+=a[i];
	}
	cout<<b<<" ";
	return;
} 
void fa(){//第12456个测试点,20pts
	int l=0;//l,l+1表示此时区间
	int m=1;//1为正,0为负 
	for(int i=1;i<=n;i++){
		aa[i]=a[i];
	}
	for(int i=1;i<=n-1;i++){
		if(x[i]<y&&x[i+1]>y) {
			l=i;
			break;
		}
	}
	if(y<x[1]) l=0;
	if(y>x[n]) {
		cout<<b<<" ";
		return;
	}
//	cout<<l<<endl;
	while(1){
		if(r<=0) break;
		if(m==1&&x[l+1]-y>r) break;
		if(m==0&&y-x[l]>r) break;
		if(m==1&&x[l+1]-y<=r) {
			r-=x[l+1]-y;
//			cout<<r<<endl;
			y=x[l+1];
//			l+=1;
			if(b>=a[l+1]) {
				b+=a[l+1];
				aa[l+1]=0;
			}
			else m=0;
			if(m==1) l+=1;
//			cout<<b<<endl;
			if(l==n&&m==1) break;
//			cout<<b<<endl;
			continue;
		}
		if(m==0&&y-x[l]<=r) {
			r-=y-x[l];
//			cout<<r<<endl;
			y=x[l];
			if(b>=a[l]) {
				b+=a[l];
//				cout<<b<<endl;
				aa[l]=0;
			}
			else m=1;
			if(m==0) l-=1;
//			cout<<b<<endl;
			if(l==0&&m==0) break;
//			cout<<b<<endl;
			continue;
		}
	} 
	cout<<b<<" ";
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
//		aa[0]=0;
//		memset(aa,0,sizeof(aa));
		for(int i=1;i<=n;i++){
			cin>>a[i];
			aa[i]=a[i];
//			aa[i]=aa[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
//			f[x[i]]=true;
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			if(c>=15&&c<=17){
				fc();
				continue;
			}
			if(c<=2||(c>=4&&c<=6)){
				fa();
				continue;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
