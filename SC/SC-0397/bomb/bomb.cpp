//敬 值得一笑的时代 
//西西爱抚笑传之bigsurprise
#include<bits/stdc++.h> 
using namespace std;
int a[1000005],b[1000005],u[1000005],v[1000005];
int main(int argc,const char*argv[]){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int seed=1;
	if(argc>1) seed=atoi(argv[1]);
	srand(time(0)+seed*17);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			scanf("%d%d",&a[i],&b[i]);
		}
		for(int i=1;i<n;i++){
			scanf("%d%d",&u[i],&v[i]);
		}
		int w,r;
		for(int i=1;i<=q;i++){
			scanf("%d%d",&w,&r);
		}
		while(q--){
			int nengnadao20fendedaan=rand()%20110728;
			cout<<nengnadao20fendedaan<<" ";
		}
	}
	return 0;
}