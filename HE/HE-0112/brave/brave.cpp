#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q;
struct Node{
	int x,blo;
}en[500010];
struct node{
	int y,b,r,id,reach;
	int ans=0;
}br[200010];
void solve1(){
	for(int i=1;i<=q;i++){
		int b,y,r;
		cin>>b>>y>>r;
//		cout<<"AAA"<<' '<<b<<' '<<y<<' '<<r<<'\n';
		int lcnt,rcnt;
		if(y<=en[1].x){
			lcnt=0;
			rcnt=1;
		}
		for(int j=1;j<=n;j++){
			if(y>en[j].x&&y<=en[j+1].x){
				lcnt=j;
				rcnt=j+1;
			}
		}
		if(y>en[n].x){
			cout<<b<<' ';
			continue;
		}
		bool turn=0;
		while(1){
//			cout<<"AAA"<<' '<<lcnt<<' '<<rcnt<<' '<<r<<'\n';
			if(turn==0){
				if(rcnt>n){
					cout<<b<<' ';
					break;
				}
				if(en[rcnt].x-y<=r){
					r-=(en[rcnt].x-y);
					y=en[rcnt].x;
					if(en[rcnt].blo<=b){
						b+=en[rcnt].blo;
						rcnt++;
					}else{
						turn=1;
					}
				}else{
//					cout<<"AAA"<<' '<<en[rcnt].x<<' '<<y<<'\n';
					cout<<b<<' ';
					break;
				}
			}else{
				if(lcnt<=0){
					cout<<b<<' ';
					break;
				}
				if(y-en[lcnt].x<=r){
					r-=(y-en[lcnt].x);
					y=en[lcnt].x;
					if(en[lcnt].blo<=b){
						b+=en[lcnt].blo;
						lcnt--;
					}else{
						turn=0;
					}
				}else{
					cout<<b<<' ';
					break;
				}
			}
			if(b<en[lcnt].blo&&b<en[rcnt].blo){
				cout<<b<<' ';
				break;
			}
		}
	}
	return;
}
bool cmp(node x,node y){
	return x.b<y.b;
}
bool cmp2(node x,node y){
	return x.r+x.y<y.r+y.y; 
}
bool cmp3(node x,node y){
	return x.id<y.id;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>en[i].blo;
		}
		for(int i=1;i<=n;i++){
			cin>>en[i].x;
		}
		if(c<=9){
			solve1();
			cout<<'\n';
			continue; 
		}
//		if(c==0||(c<=17&&c>=15)){
//			int s[200010];
//			int f[200010];
//			for(int i=1;i<=n;i++){
//				s[i]=0;
//				f[i]=0;
//			}
//			for(int i=1;i<=n;i++){
//				s[i]=s[i-1]+en[i].blo;
//				f[i]=max(f[i-1],en[i].blo-s[i-1]);
//			}
//			for(int i=1;i<=q;i++){
//				cin>>br[i].b>>br[i].y>>br[i].r;
//				br[i].id=i;
//			}
//			sort(br+1,br+q+1,cmp2);
//			int cnt=1;
//			for(int i=1;i<=q;i++){
//				while(en[cnt].x<br[i].r+br[i].y){
//					cnt++;
//				}
//				br[i].reach=cnt-1;
//			}
//			sort(br+1,br+q+1,cmp);
//			cnt=1;
//			for(int i=1;i<=q;i++){
//				while(f[cnt]<=br[i].b){
//					if(en[cnt].x-br[i].y>br[i].r){
//						break;
//					}
//					cnt++;
//				}
//				if(en[cnt].x-br[i].y>br[i].r){
//					br[i].ans=s[min(br[i].reach,cnt-1)]+br[i].b;
//					continue;
//				}
//				br[i].ans=s[min(cnt-1,br[i].reach)]+br[i].b;
//			}
//			sort(br+1,br+q+1,cmp3);
//			for(int i=1;i<=q;i++){
//				cout<<br[i].ans<<' '; 
//			}
//			cout<<'\n';
//		}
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
//11:00
//1~9九个点暴力小样例过 
//12:52收，这个时钟慢 
//11:41
//特C怎么UB了
//NO！！！ 
//min(br[i].reach,cnt-1)只要出现就爆UB
//我没见过这种错啊
//br[i].id都输出不了是啥啊 
//我放弃了
//36pts 
