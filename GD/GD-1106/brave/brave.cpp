#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
const ll inf=1e18+999;
int tpy,Gr,n,Q;
ll a[N],x[N],s[N],b,y,ri;
ll fr[N][22],fl[N][22];
void prepare(){
	for(int i=0;i<=n+1;i++)
	  for(int j=0;j<=20;j++)
	    fr[i][j]=inf;
	for(int i=n;i>=1;i--){
		fr[i][0]=a[i]-s[i-1];
		for(int j=1;i+(1<<j)-1<=n;j++)
		  fr[i][j]=max(fr[i][j-1],fr[i+(1<<j-1)][j-1]);
	}
	for(int i=1;i<=n;i++){
		fl[i][0]=a[i]+s[i];
		for(int j=1;i-(1<<j)+1>=1;j++)
		  fl[i][j]=max(fl[i][j-1],fl[i-(1<<j-1)][j-1]);
	}
}
int getnxt(ll b,int l){//以攻击力b从l开始向右吃，第一个不能吃的下标位置 
	int pos=l;
	for(int i=20;i>=0;i--)
	  if((pos+(1<<i))<=n+1&&fr[pos][i]<=b-s[l-1]) pos+=(1<<i);
	return pos;
}
int getpre(ll b,int r){//以攻击力b从r开始向左吃，第一个不能吃的下标位置 
	int pos=r;
	for(int i=20;i>=0;i--)
	  if((pos-(1<<i))>=0&&fl[pos][i]<=s[r]+b) pos-=(1<<i);
	return pos;
}
int getNxt(ll tx){//坐标>tx的第一个魔物 
	int k=upper_bound(x+1,x+1+n,tx)-x;
	return k;
}
int getPre(ll tx){//坐标<tx的第一个魔物 
	int k=lower_bound(x+1,x+1+n,tx)-x-1;
	return k;
}
ll solve(ll b,ll pos,ll ri){
	int dir=1,lx=getPre(pos),rx=getNxt(pos);
//	cout<<"?"<<fl[2][0]<<" "<<fl[3][1]<<endl;
	while(ri>0){
//		cout<<"@"<<lx<<" "<<rx<<" "<<ri<<" "<<b<<endl;
		if(dir==1){
			int ed=getnxt(b,rx);
//			cout<<"right "<<ed<<endl;
			if(x[ed]-pos<=ri){
				b+=s[ed-1]-s[rx-1];
				ri-=x[ed]-pos;
				pos=x[ed],rx=ed;
			}
			else{
				ed=upper_bound(x+1,x+1+n,pos+ri)-x-1;
//				cout<<"end "<<ed<<endl;
				if(ed>=rx) b+=s[ed]-s[rx-1];
				break;
			}
		}
		else{
			int ed=getpre(b,lx);
//			cout<<"left "<<ed<<endl;
			if(pos-x[ed]<=ri){
				b+=s[lx]-s[ed];
				ri-=pos-x[ed];
				pos=x[ed],lx=ed;
			}
			else{
				ed=lower_bound(x+1,x+1+n,pos-ri)-x;
//				cout<<"end "<<ed<<endl;
				if(ed<=lx) b+=s[lx]-s[ed-1];
				break;
			}
		}
		dir=-dir;
		if(b<a[lx]&&b<a[rx]) break;
	}
	return b;
}
void Clear(){
	for(int i=0;i<=n+1;i++){
		x[i]=a[i]=s[i]=0;
		for(int j=0;j<=20;j++)
		  fl[i][j]=fr[i][j]=0;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>tpy>>Gr;
	while(Gr--){
		cin>>n>>Q;
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)
			scanf("%lld",&x[i]);
		x[n+1]=inf,x[0]=-inf;
		prepare();
		for(int gr=1;gr<=Q;gr++){
			scanf("%lld%lld%lld",&b,&y,&ri);
			ll te=solve(b,y,ri);
			printf("%lld",te);
			if(gr!=Q) printf(" ");
		}
		printf("\n");
		Clear();
	}
	return 0;
}
/*
0 1
6 6
2 2 8 8 2 1
-6 -4 -2 0 2 4
3 -5 2
3 -5 3
3 -5 4
2 -5 1000
3 -5 1000
4 -5 1000
ans:
5 5 5 6 7 8
*/
