#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
int n,q;
int st[25][500005];
int bst[25][500005];
int a[500005];
int x[500005];
int b,y,t;
int sum[500005];
int bsum[500005];
int lg[500005];
int query(int l,int r){
	int len=r-l+1;
	int p=lg[len];
//	cerr<<"//sp:"<<l<<' '<<r<<' '<<max(st[p][l],st[p][r-(1<<p)+1])<<endl;
	return max(st[p][l],st[p][r-(1<<p)+1]);
}
int queryb(int l,int r){
	int len=r-l+1;
	int p=lg[len];
//	cerr<<"//ps:"<<l<<' '<<r<<' '<<max(bst[p][l],bst[p][r-(1<<p)+1])<<endl;
	return max(bst[p][l],bst[p][r-(1<<p)+1]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	cin>>c>>T; 
	lg[1]=0;
	for(int i=2;i<=500000;i++){
		lg[i]=lg[i/2]+1;
	}
	while(T--){
		cin>>n>>q;
		sum[0]=bsum[n+1]=0;
		for(int i=0;i<=23;i++){
			for(int j=1;j<=n;j++){
				st[i][j]=bst[i][j]=-1e9;
			}
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
			st[0][i]=a[i]-sum[i-1];
		}
		for(int i=n;i>=1;i--){
			bsum[i]=bsum[i+1]+a[i];
			bst[0][i]=a[i]-bsum[i+1];
		}
		for(int i=1;i<=20;i++){
			for(int j=1;j+(1<<i)<=n;j++){
				st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
				bst[i][j]=max(bst[i-1][j],bst[i-1][j+(1<<i-1)]);
			}
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
//		for(int i=1;i<=n;i++){
//			cout<<bst[0][i]<<' ';
//		}
//		cout<<endl;
//		cerr<<"//:";
		if(n<=2000&&q<=2000){
			deque<int>at;
			deque<int>bt;
			while(q--){
				while(!at.empty()){
					at.pop_front(); 
				}
				while(!bt.empty()){
					bt.pop_front(); 
				}
				cin>>b>>y>>t;
				for(int i=1;i<=n;i++){
					if(x[i]>y)break;
					at.push_front(i);
				}
				for(int i=n;i>=1;i--){
					if(x[i]<y)break;
					bt.push_front(i);
				}
				int ans=0;
				int on=y;
				while(t>=0){
					int flg=0;
					while(!bt.empty()&&t>=0){
						t-=x[bt.front()]-on;
						on=x[bt.front()];
//						cout<<t<<',';
						if(b<a[bt.front()]){
							break;
						}
						if(t<0)break; 
//						cout<<bt.front()<<' ';
						b+=a[bt.front()];
//						cout<<b<<endl;
						bt.pop_front();
						flg=1;
					}
					if(bt.empty())break;
					while(!at.empty()&&t>=0){
						t-=on-x[at.front()];
						on=x[at.front()];
//						cout<<t<<endl;
						if(b<a[at.front()]){
							break;
						}
						if(t<0)break; 
//						cout<<at.front()<<' ';
						b+=a[at.front()];
						at.pop_front();
						flg=1;
					}
					if(at.empty())break;
					if(t<0)break;
					if(flg==0)break;
				}
				cout<<b<<' ';
			}
			cout<<'\n';
			continue;
		}
		while(q--){
			cin>>b>>y>>t;
			int tt=lower_bound(x+1,x+1+n,y)-x;
			int tl=tt,tr=tt-1;
			if(x[1]>y){
				tl=0;
				tr=0;
			}
			int on=y;
//			cout<<tt<<endl;
			while(t>0){//一个回合。 
				//注意跑出边界的情况
				//哦，还得要一个st表。 
				int l=tr+1,r=n;
				int cst=sum[tt-1]-b;
				int fr=tr;
				int flg=0;
				while(l<=r){
					int mid=(l+r)/2;
					if(query(tr+1,mid)+cst<=0&&t>=x[mid]-on){
						l=mid+1;
						fr=mid;
						flg=1;
					}
					else{
						r=mid-1;
					}
				}
				t-=x[fr]-on;
				b+=sum[fr]-sum[tr];
				on=x[fr+1];
				tr=fr+1;
//				cout<<"/1:"<<cst<<' '<<tl<<' '<<tr<<' '<<t<<' '<<b<<endl;
				if(fr==n){
					break;
				}
				if(tl==0){
					break;
				}
				cst=bsum[tt]-b;
				l=1,r=tl-1;
				int fl=tl;
				while(l<=r){
					int mid=(l+r)/2;
					if(queryb(mid,tl-1)+cst<=0&&t>=on-x[mid]){
						r=mid-1;
						fl=mid;
						flg=1;
					}
					else{
						l=mid+1;
					}
				}
				t-=on-x[fl];
				b+=sum[tl-1]-sum[fl-1];
				tl=fl-1;
//				cout<<"/2:"<<cst<<' '<<tl<<' '<<tr<<' '<<t<<' '<<b<<endl;
				if(flg==0)break;
				if(tl==0)break;
				on=x[tl];
			}
//			cerr<<"//:";
			cout<<b<<' ';
//			cerr<<endl;
		}
		cout<<'\n';
	}
	return 0;
}
/* 
也是总算在正赛炸过一次了啊
就当作积累经验吧
于是转身向山里走去~ 
 
1824017208 1824017208 1824017208 824017207 1648034416 1648034417 548440108 422777569035 585011855 756342210517 8475797058 53101
1824017208 1824017208 1824017208 824017207 1648034416 1648034417 548440108 422031794126 585011855 756342210517 8475797058 53101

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

令1=线为我的分+eps 
T2:
注意到一个往返之后攻击力必定翻倍！
那就只需要处理一个点每一轮最远可以到哪里即可！
5e5 log^2 有些困难，但2e5应该没问题
->5e5 大约是4e7的样子
先试试。 
考虑如何拓展
令一个魔物的攻击力为
x-sum[x]
x-bksum[x]

然后依旧查最大值，但是要加上前缀和再减去现攻击力
注意到这两个东西一定是常数
于是就用ST表维护O（1）查询即可
那就只剩想起来如何写ST表了！ 
 
考虑优化
然后注意bordercase 
 
 青绿xx? 
今年的T1应该是专门拿来卡人的
所以绝对不可以死磕
倒是T2可能有说法。 
真有说法！ 
算了，做好自己就好。
noip2026rp++; 
有点想上迷惑行为。  

36+12+;

*/