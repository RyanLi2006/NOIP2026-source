#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,q,a[500005],x[500005],b,y,r;
//a,b为攻击力，x,y为坐标，r为时长 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i)
			cin>>a[i];
		for(int i=1;i<=n;++i)
			cin>>x[i];
		a[0]=a[n+1]=-1;
		x[0]=x[n+1]=-1;
		while(q--){
//			cerr<<"now doing q="<<q<<endl; 
			cin>>b>>y>>r;
			long long llast=0,rlast=0,ncur=0,nokcnt=0;
			bool flag=1;//1=向右（+），0=向左（-） 
			for(int i=1;i<=n;++i)
				if(x[i]>y){
					llast=i-1;
					rlast=i;
					break;
				}
			if(rlast==0){
				cout<<b<<' ';
				continue; 
			}
			ncur=rlast;
			while(ncur>0&&ncur<=n){
//				cerr<<"doing "<<ncur<<" with "<<flag<<endl;
				if(abs(x[ncur]-y)>r)	break;
				r-=abs(x[ncur]-y);
				y=x[ncur];
//				cerr<<"in now r "<<r<<" y "<<y<<endl;
//				system("pause");
				if(a[ncur]>b){
					if(flag==1){
						if(rlast==ncur){
							++nokcnt;
							if(nokcnt==2)
								break;
						}
						rlast=ncur;
						flag=0;
						ncur=llast;
//						cerr<<"not ok turn -"<<endl;
//						cerr<<"ll="<<llast<<" rl="<<rlast<<endl;
					}
					else{
						if(llast==ncur){
							++nokcnt;
							if(nokcnt==2)
								break;
						}
						llast=ncur;
						flag=1;
						ncur=rlast;
//						cerr<<"not ok turn +"<<endl;
//						cerr<<"ll="<<llast<<" rl="<<rlast<<endl;
					}
				}
				else{
					nokcnt=0;
					b+=a[ncur];
//					cerr<<"ok now b "<<b<<endl;
					if(flag)	ncur++;
					else ncur--;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
