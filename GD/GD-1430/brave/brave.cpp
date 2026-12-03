#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pir pair<int,int>
const int N=2e5;
void dyr(){
	int _,__;
	cin>>_>>__;
	while(__--){
//		cout<<"system_"<<kkkk<<":";
		int n,q;
		cin>>n>>q;
		vector<int> a(n+1),b(n+1);
		
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&b[i]);
		}
		bool afm=0;
		while(q--){
			if(afm) printf(" ");
			afm=1;
			bool bad=0;
			int qb,qy,lm,rm; //注意，lm,rm均为未挑战的 
			ll qr;
			scanf("%d %d %lld",&qb,&qy,&qr);
//			//第一次，特殊处理 
			int nw=lower_bound(b.begin()+1,b.end(),qy)-b.begin(); //到哪里 
//			cout<<"从"<<nw<<"begin\n";
			lm=nw-1;
			rm=nw;
//			cout<<"nw:"<<nw<<endl;
			if(nw==n+1){
//				cout<<nw;
				cout<<qb;
				continue;
			}
			int nx=nw;
			qr-=b[nw]-qy; //减一下
			if(qr<0){
//				cout<<"Error:初始无法到达怪物位置"<<nw<<'-'<<b[nw]<<'-'<<qy<<endl;
//				cout<<qb;
				printf("%d",qb);
				continue;
			}
			qy=b[nw];
			if(qb<a[rm]){
				
//				cout<<"右边被卡，left\n";
				while(qb>=a[lm]&&lm>=1){
					if(qr<qy-b[lm]){
						printf("%d",qb);
//						cout<<qb;
//						cout<<"Error_1:向左时步数用完"<<qb<<' ';
						bad=1;
						break;
					}
					qr-=qy-b[lm];
					nw=lm;
					qb+=a[lm];
					qy=b[lm];
					lm--;
					if(lm<=0){
						cout<<qb;
//						cout<<"Error_3:走到左滚木"<<qb<<' ';
						bad=1;
						break;
					}
				} //遇到更强的||步数不够了 
				qb+=a[nw],rm=nw;
				qr-=2*(qy-b[lm]);
				if(qr<0){
					cout<<qb;
					bad=1;
					continue;
				}
			}
			if(bad) continue;
			while(qr>=b[rm]-b[nw]){
				if(bad) break;
				//先往右走 调用r
				int llm=lm,rrm=rm;
				while(qb>=a[rm]&&rm<=n){
					if(qr<b[rm]-qy){
						cout<<qb;
//						cout<<"Error_2:向右时步数用完"<<qr<<'-'<<b[rm]<<'-'<<qy<<' ';
						bad=1;
						break;
					}
					qr-=b[rm]-qy;
					nw=rm;
					qb+=a[rm];
					qy=b[rm];
					rm++;
					if(rm>n){
						cout<<qb;
//						cout<<"Error_3:走到右滚木"<<qb<<' ';
						bad=1;
						break;
					}
				}if(bad) break;
				qr-=2*(b[rm]-qy);
				if(qr<0){
					cout<<qb;
					bad=1;
					break;
				}
				if(bad) break;
				
				while(qb>=a[lm]&&lm>=1){
					if(qr<qy-b[lm]){
						cout<<qb;
//						cout<<"Error_2:向左时步数用完"<<qb<<' ';
						bad=1;
						break;
					}
					qr-=qy-b[lm];
					nw=lm;
					qb+=a[lm];
					qy=b[lm];
					lm--;
					if(lm<=0){
						cout<<qb;
//						cout<<"Error_3:走到左滚木"<<qb<<' ';
						bad=1;
						break;
					}
				}
				if(bad) break;
				qr-=2*(qy-b[lm]);
				if(qr<0){
					cout<<qb;
					bad=1;
					break;
				}
				if(lm==llm&&rm==rrm){
					cout<<qb;
					bad=1;
					break;
				}
			}
			if(!bad) cout<<qb;
		}
		cout<<endl;
	}
	return ;
}
int main(){
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
	dyr();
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
5   6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000






*/
