#include<bits/stdc++.h>
using namespace std;
int c,T;
int n,q;
int a[200005],b[200005];
signed main(){
	#ifndef hyk0YF0Gamer
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	#endif
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		sort(b+1,b+n+1);
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
		}
		while(q--){
			int u,v;
			cin>>u>>v;
			cout<<b[n-u-1]<<'\n';
		}
	}
	return 0;
}
/*
???
彁
怎么bo打不出来
怎么Embarcadero不渲染非本行的中文
怎么我打完这场就要afo了
8:30
big#Surprise@26
我没带水和食物？！
9:00
会T1了
10:00
怎么我写完T1睡着了
11:00
写了T236分，还行，但这个fc怎么这么难用
11:45
T2又拼了24分，赢麻了，但是fc怎么速度这么慢？
12:10
呜呜呜怎么T3T4都啥也想不到
12:30
笑点解析：Win7的DEV能用UTF-8，但Win10只有GBK
*/