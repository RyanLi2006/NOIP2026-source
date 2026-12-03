#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=1e9+10;
int readint(){
	int x=0,f=1;
	char c;c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c<='9'&&c>='0'){
		x=(x<<1)+(x<<3)+c-'0';
		c=getchar();
	}
	return x*f;
}
const int N=2e5+10;
int n,q;
struct node{
	int x;
	ll a;	
}m[N];
map<int,int>mm;
map<int,bool> vis;
ll sum[N],can[N],num[N]; 
int main(){
	int c,t;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0);
	scanf("%d%d",&c,&t);
	if(c>=15&&c<=17){//C
	//先前缀和再二分求最多可到的点； 
		while(t--){
			scanf("%d%d",&n,&q);
			for(int i=1;i<=n;i++){
				int aa;
				scanf("%d",&aa);
				m[i].a=aa;
			}
			for(int i=1;i<=n;i++){
				int aa;
				scanf("%d",&aa);
				m[i].x=aa;
			}
			for(int i=1;i<=n;i++){
				sum[i]=sum[i-1]+m[i].a;//前i个魔兽魔力总和 
			}
			for(int i=1;i<=n;i++){ 
				can[i]=max(m[i].a-sum[i-1],(ll)0);//击败第i个需要几的魔力（前面已有且加） 
			}
			for(int i=1;i<=n;i++){
				num[i]=max(can[i],num[i-1]);//击败前i个至少需要几的魔力
			}
			//求num正确 
//			for(int i=1;i<=n;i++){
//				cout<<num[i]<<' ';
//			}
//			cout<<'\n';
//			cout<<"*3\n";
			for(int j=1;j<=q;j++){
//				cout<<"*4\n";
				int y,r,ans=0;
				ll b;
				scanf("%lld%d%d",&b,&y,&r);
				int l=0,rr=n;
				while(l<=rr){
					int mid=(l+rr)>>1;
					if(num[mid]<=b){
						ans=mid;
						l=mid+1;		
					}
					else rr=mid-1;
				}
//				cout<<ans<<'\n';
				//ans计算正确 
				if(ans==0){
					printf("%lld",b);
					continue;
				}
				l=0,rr=ans;
//				for(int i=1;i<=ans;i++){
//					printf("%d ",m[i].x);
//				}
//				printf("\n");
				ll final_ans=0;
				while(l<=rr){
					int mid=(l+rr)>>1;
					if(m[mid].x<=y+r){
						final_ans=mid;
						l=mid+1;
					}
					else rr=mid-1;
				}
//				printf("%lld %lld\n",final_ans,b+sum[final_ans]);
				printf("%lld ",b+sum[final_ans]);
			}
			printf("\n");
		}
	}
	else {
		while(t--){
			mm.clear();
			scanf("%d%d",&n,&q);
			for(int i=1;i<=n;i++){
				int aa;
				scanf("%d",&aa);
				m[i].a=aa;
			}
			for(int i=1;i<=n;i++){
				int aa;
				scanf("%d",&aa);
				m[i].x=aa;
				mm[aa]=i;
			}
			for(int j=1;j<=q;j++){
				vis.clear();
				int y,r;
				ll b;
				scanf("%lld%d%d",&b,&y,&r);
				int k=y;
				int head=1;
	//			cout<<k<<' '<<head<<'\n';
				for(int i=1;i<=r;i++){
					k+=head;
					if(vis[k])continue;
//					cout<<k<<'\n';
					if(mm[k]){
//						cout<<k<<'\n';
						if(m[mm[k]].a>b){
							head=-head;
						}
						else {
							
							b+=m[mm[k]].a;
							vis[k]=1;
						}
					}
					else vis[k]=1;
				}
				printf("%lld ",b);
			}
			printf("\n");
		}
	}
	return 0;
}
/*
1 2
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
*/
/*
15 1
6 3
1 2 4 14 56 100
2 3 4 5 6 7
4 0 10 
4 0 2
100 0 10
ans:11 5 quanjia 
*/
