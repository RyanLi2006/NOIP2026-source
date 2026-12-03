#include <iostream>
#define mian main
/*>-<*/
#define maxn 2000006
#define lc (now*2)
#define rc (now*2+1)
#define mid ((l+r)/2) 

using namespace std;
typedef long long ll;

int c,t,n,q,no,mov;
ll a[maxn],b[maxn],ans;
ll f[maxn],l[maxn];

int st[maxn][24];

int mian(){
	cin.tie(0);
	ios::sync_with_stdio(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	//QAQ
	cin>>c>>t;
	for(int o=0;o<t;o++){
		cin>>n>>q;
		for(int i=0;i<n;i++){
			cin>>a[i];
			cin>>b[i];
		}
		f[0]=a[0];
		l[n-1]=a[n-1];
		for(int i=1;i<n;i++){
			f[i]=max(b[i],f[i-1]+a[i]);
		}
		for(int i=n-1;i>=0;i--){
			l[i]=max(b[i],l[i+1]+a[i]);
		}
		for(int i=1;i<n;i++){
			cin>>no>>no;
		}
		for(int j=0;j<q;j++){
			cin>>mov>>no;
			if(mov+1>=n) {
				cout<<0<<' ';
			}
			for(int i=0;i<n-mov-1){
				ans=
			}
		}
		cout<<'\n';
	}
	/*
	嘲笑我吧qwq我没什么存在的意义了 
	两年之久什么都没学会
	背的树啊图啊看不出来解法也和我无关了
	还说要拿省一方便升学呢。
	
	可能我就是背景板吧？ 
	 
	巧克力不好吃 
	*/
	return 0;
}
