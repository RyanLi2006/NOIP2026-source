#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn =  500000+10;
int c,n,q,r,T,t,b,xchu;
int fang =1;//1是正方向,-1是反方向 
struct mowu{
	int gong,x;
}a[maxn];
bool comp(mowu y,mowu b){
	return y.x<b.x;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdin);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	if(c>=18&&c<=19){
		for(int u=0;u<T;u++){
		cin>>n>>q;
		for(int i=1;i<maxn;i++){
			a[i].x=0,a[i].gong=0;
		}
		for(int i=1;i<=n;i++)cin>>a[i].gong;
		for(int i=1;i<=n;i++)cin>>a[i].x;
			cin>>b>>xchu>>r;
			int fang = 1;
			int gongnow = b;
			int xnow = xchu;//勇者位置 
			int t= 0;
			int pos = -1;
			//先找到正方向上距离最近魔物
			sort(a+1,a+n+1,comp);
			for(int i=1;i<=n;i++){
				if(a[i].x>xnow){
				pos = i;
				break; 	
				}
			}
			//pos指距离最近魔物的下标 
			while(t<=r){
				if(pos==-1){
					break;
				}
				else if(pos>=2&&pos<=n-1){
					if(a[pos+1].gong>gongnow&&a[pos-1].gong>gongnow){
						break;
					}
				}
				else if(pos>n||pos<1)break;				
				t+=abs(a[pos].x-xnow);
				if(t>r)break;
				xnow = a[pos].x;
				if(pos>=1&&pos<=n){
					if(gongnow>=a[pos].gong){
						gongnow += a[pos].gong;
						a[pos].gong = 0;
						if(fang==1){
						pos +=1;
						}
						else if(fang==-1){
							pos -=1;
						}
				}
				else if(gongnow<a[pos].gong){
					if(fang==1){
						fang = -1;
						pos -=1;
						}
						else if(fang==-1){
							fang = 1;
							pos +=1;
						}
					}
				}
			}
		for(int g=0;g<q;g++){
			cout<<gongnow<<" ";
}
		cout<<'\n';
}
		
	}
	else {
		for(int u=0;u<T;u++){
		cin>>n>>q;
		for(int i=1;i<maxn;i++){
			a[i].x=0,a[i].gong=0;
		}
		for(int i=1;i<=n;i++)cin>>a[i].gong;
		for(int i=1;i<=n;i++)cin>>a[i].x;
		for(int o=0;o<q;o++){
			cin>>b>>xchu>>r;
			int fang = 1;
			int gongnow = b;
			int xnow = xchu;//勇者位置 
			int t= 0;
			int pos = -1;
			//先找到正方向上距离最近魔物
			sort(a+1,a+n+1,comp);
			for(int i=1;i<=n;i++){
				if(a[i].x>xnow){
				pos = i;
				break; 	
				}
			}
			//pos指距离最近魔物的下标 
			while(t<=r){
				if(pos==-1){
					break;
				}
				else if(pos>=2&&pos<=n-1){
					if(a[pos+1].gong>gongnow&&a[pos-1].gong>gongnow){
						break;
					}
				}
				else if(pos>n||pos<1)break;				
				t+=abs(a[pos].x-xnow);
				if(t>r)break;
				xnow = a[pos].x;
				if(pos>=1&&pos<=n){
					if(gongnow>=a[pos].gong){
						gongnow += a[pos].gong;
						a[pos].gong = 0;
						if(fang==1){
						pos +=1;
						}
						else if(fang==-1){
							pos -=1;
						}
				}
				else if(gongnow<a[pos].gong){
					if(fang==1){
						fang = -1;
						pos -=1;
						}
						else if(fang==-1){
							fang = 1;
							pos +=1;
						}
					}
				}
			}
		
			cout<<gongnow<<" ";
	}
		cout<<'\n';
}
}
	return 0;
} 
