//SN-0161 余汪洋 西北农林科技大学附属中学 
#include<bits/stdc++.h>
#define int long long 
using namespace std;
int c,t,a[600006],n,q,x[600006],book[600006],b,y,r,le,ri;//le：左侧下一只怪在x[le]处，ri：右侧下一只怪 
short fx=1;
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(c>=15&&c<=17){//特判C
			
				a[i]+=a[i-1];
			}
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		
		while(q--){
			memset(book,0,sizeof(0));
			cin>>b>>y>>r;
			fx=1;
			for(int i=1;i<=n;i++){
				if(x[i]>y){
					ri=i;
					le=i-1;
					break;
				}
			}//寻找位置
			if(c>=15&&c<=17){//特判C
				for(int i=1;i<n;i++){
					if(b+a[i]<a[i+1]){
						cout<<b+a[i]<<' ';
						break;
				}
				if(r<x[i+1]-y){
					cout<<b+a[i]<<' ';
						break;
				}
					if(b==b){
						cout<<b+a[n]<<' ';
					}
				}
				continue;
			}
			if(x[n]<y)ri=n+1;
			while(r>0){
				if(ri>n&&fx==1){
					break;//右边没人，结束 
				} if(le<=0&&fx==-1){
					break;//左边没人，可以结束 
				}
				if(b<a[le]&&b<a[ri]){
					break;//两边都打不过，会来回跑，直接退出 
				}
				if(fx==1){//向右 
					r-=x[ri]-y;//走到 
					if(r<0)break;
					y=x[ri];
					if(b>=a[ri]){//打得过 
						b+=a[ri] ;//攻击力上升 
						ri++;//下一个怪 
					}else{
						fx=-1;
					}
				}
				//向左
				if(fx==-1){
					r-=y-x[le];
					if(r<0)break;
					y=x[le];//走到 
					if(b>=a[le]){//打得过 
						b+=a[le];
						le--;
					}else{
						fx=1;//打不过 ，换方向 
					}
					
				}
				 
			} 
			cout<<b<<' ';
		}
		cout<<"\n";
	}
	return 0;
}
