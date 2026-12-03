#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
const int inf=1e9+10;
int c,t;
int nowx,nowb,nowr;
bool islive[N];
int a[N],x[N];
int b[N],y[N],rz[N];
vector<int> outans;

void solve(){
	outans.clear();
	memset(a,0,sizeof(a));
	memset(x,0,sizeof(x));
	memset(b,0,sizeof(b));
	memset(y,0,sizeof(y));
	memset(rz,0,sizeof(rz));
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		cin>>x[i];
	for(int i=1;i<=q;i++)
		cin>>b[i]>>y[i]>>rz[i];	
		
	for(int i=1;i<=q;i++){
		
		nowx=y[i];
		nowr=rz[i];
		nowb=b[i];
		bool isr=0;	
	//	cout<<"nowx="<<nowx<<endl;	
		int s=upper_bound(x+1,x+n+1,nowx)-x;
		//cout<<s<<endl;	
		for(int k=1;k<=nowr;k++){	
			//cout<<"time="<<k<<"nowx="<<nowx<<endl;	
			if(isr){
				nowx--;
			}else nowx++;
			if(x[s]==nowx && !islive[s]){
				if(a[s]>nowb){
					//cout<<a[s]<<" > "<<nowb<<endl;
					if(isr==1){
						isr=0;
						s++; 
					}else{		
						isr=1;
						s--;
					}
				}else{
				//	cout<<"isr="<<isr<<" ";
				//	printf("ÔÚ%dÉ±ËÀµÚ%d\n",nowx,s);
					islive[s]=1;
					if(isr){
						s--;
					}else{
						s++;
					}
					nowb+=a[s];
				}
				
			}
			
		}
		outans.push_back(nowb); 
		
		
	}
	int siz=outans.size();
	for(int i=0;i<siz;i++){
		cout<<outans[i]<<" ";
	}
	cout<<endl;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
} 
/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2

*/
