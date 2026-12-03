#include<bits/stdc++.h>
using namespace std;

int qian[500005];
bool s[500005];
int g[500005],pos[500005];
int c,t;
int n,q;
int wei,gong;
long long last;
long long cnt;

void workc(){//nq2 × 105 NQ4 × 105
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>g[i];
			qian[i]=qian[i-1]+g[i];
		}
		
		for(int i=1;i<=n;i++){
			cin>>pos[i];

		}
		for(int i=1;i<=q;i++){//do
			cin>>gong>>wei>>last;//：对于所有 j (1 ≤ j ≤ q)，均有 yj < x1。
			long long end=wei+last;
			int at=lower_bound(pos+1,pos+1+n,end)-pos;
			if(at==0){
				cout<<gong<<" ";
				continue;
			}
//			cout<<"at"<<at<<" ";
			for(int i=1;i<=at;i++){
			    if(qian[i]+gong<g[i+1]){
			    	cout<<qian[i]+gong<<" ";
					break;
				}
		    }
		}
		cout<<'\n';
	}
}


/*
特殊性质 A：对于所有 j (1 ≤ j ≤ q)，均有 rj ≤ 1 000。
特殊性质 B：对于所有 i (1 ≤ i ≤ n)，均有 ai ≤ 30。
特殊性质 C：对于所有 j (1 ≤ j ≤ q)，均有 yj < x1。
特殊性质 D：所有挑战的出发坐标均相同，即 y1 = y2 = · · · = yq。
*/
/*
16 2
5 1
3 9 4 100 3
-4 -1 5 6 100
7 -6 8
*/
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c==1){
		while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>g[i];
		for(int i=1;i<=n;i++)cin>>pos[i];
	    for(int i=1;i<=n;i++)s[i]=0;
		for(int i=1;i<=q;i++){
			bool flag=true;
			cin>>gong>>wei>>last;
			int fx=1,nowlast=0,nowwei=wei,nowgong=gong;
			int at=lower_bound(pos+1,pos+1+n,nowwei)-pos;//怪兽坐标指针初始为位置+1 
//			cout<<"at"<<at<<" ";
			if(at==n+1||at==0){
				cout<<gong;
				break;
			}
			at--;
			while(nowlast<=last){
				if(g[at+1]>nowgong&&g[at]>nowgong){
//					cout<<"break"<<at<<" ";
					cout<<nowgong;
					flag=false;
					break;
				}
				if(cnt>=1000000)break;
				if(fx==1){
					at++;
//					cout<<"at"<<at<<" ";
					if(at<=0||at>=n+1)break;
					if(s[at]==1)continue;
					nowlast+=pos[at]-nowwei;
					nowwei=pos[at];
//					cout<<"nowlast"<<nowlast<<" ";
//					cout<<"nowgong"<<nowgong<<" "<<"g"<<g[at]<<" ";
					if(nowgong>=g[at]){
						nowgong+=g[at];
						s[at]=1;
					}else{
						fx*=-1;
//						cout<<"true-1";
					}
					cnt++;
				}else{
					at--;
//					cout<<"at"<<at<<" ";
					if(at<=0||at>=n+1)break;
					if(s[at]==1)continue;
					nowlast+=nowwei-pos[at];
					nowwei=pos[at];
					if(nowgong>=g[at]){
						nowgong+=g[at];
						s[at]=1;
					}else{
						fx*=-1;
//						cout<<"true-1";
					}
					cnt++;
				}
			}
			if(flag==false)continue;
			if(s[at]==1)cout<<nowgong-g[at]<<" ";
			else cout<<nowgong<<" ";
		}
		cout<<'\n';
	}
	}else if(c>=15&&c<=17){
		workc();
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
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
100 2 1
*/


