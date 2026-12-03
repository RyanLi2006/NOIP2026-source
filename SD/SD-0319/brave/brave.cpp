#include<bits/stdc++.h>
#define int long long
using namespace std;
int pre[500010],suf[500010],c,t,a[500010],n,q,x[500010],ST1[1000010][22],ST2[1000010][22],duishu[500010],mi[22];
int max(int g,int h){
	if(g>h){
		return g;
	}
	return h;
}
int min(int g,int h){
	if(g<h){
		return g;
	}
	return h;
}
void yuchuli(){
	mi[0]=1;
	for(int i=1;i<=20;i++){
		mi[i]=mi[i-1]*2;
	}
	for(int i=2;i<=500000;i++){
		duishu[i]=duishu[i/2]+1;
	}
	return;
}
void clear(){
	memset(pre,0,sizeof(pre));
	memset(suf,0,sizeof(suf));
	memset(ST1,-1,sizeof(ST1));
	memset(ST2,-1,sizeof(ST2));
	return;
}
void init(){
	for(int i=1;i<=n;i++){
		pre[i]=pre[i-1]+a[i];
		ST1[i][0]=a[i]-pre[i-1];
	}
	for(int j=1;j<=20;j++){
		for(int i=1;i<=n;i++){
			ST1[i][j]=max(ST1[i][j-1],ST1[i+mi[j-1]][j-1]);
		}
	}
	for(int i=n;i>=1;i--){
		suf[i]=suf[i+1]+a[i];
		ST2[i][0]=a[i]-suf[i+1];
	}
	for(int j=1;j<=20;j++){
		for(int i=1;i<=n;i++){
			ST2[i][j]=max(ST2[i][j-1],ST2[i+mi[j-1]][j-1]);
		}
	}
	return;
}
int xunwenST1(int l,int r){
	return max(ST1[l][duishu[r-l+1]],ST1[r-mi[duishu[r-l+1]]+1][duishu[r-l+1]]);
}
int xunwenST2(int l,int r){
	return max(ST2[l][duishu[r-l+1]],ST2[r-mi[duishu[r-l+1]]+1][duishu[r-l+1]]);
}
int getnum(int g){
	int l=1,r=n,res=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(x[mid]>g){
			res=mid;
			r=mid-1;
		}else{
			l=mid+1;
		}
	}
	return res;
}
/*int getnuml(int g,int left,int right){
	int Left=left,Right=right,res=0;
	while(Left<=Right){
		int mid=(l+r)/2;
		if(a[mid]<g){
			
		}
	}
}*/
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	yuchuli();
	cin>>c>>t;
	while(t--){
		clear();//多测数据清空
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		init();
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			int i=1;
			int L=getnum(y),R=getnum(y)-1,now=y,flag=0;
			for(int i=1;i<=32;i++){
				if(flag||r<0){
					break;
				}
				if(i%2){
					int left=R+1,right=n,res=R;
					while(left<=right){
						int mid=(left+right)/2;
						if(xunwenST1(R+1,mid)+pre[R]<=b){
							res=mid;
							left=mid+1;
						}else{
							right=mid-1;
						}
					}
					if(r<abs(now-x[res])){
						left=R+1,right=n,res=R;
						while(left<=right){
							int mid=(left+right)/2;
							if(abs(x[mid]-now)<=r){
								res=mid;
								left=mid+1;
							}else{
								right=mid-1;
							}
						}
						b=b+pre[res]-pre[R];
						flag=1;
						break;
					}
					if(res==n){
						b=b+(pre[n]-pre[R]);
						flag=1;
						break;
					}
					
					b=b+pre[res]-pre[R];
					R=res;
					r=r-abs(x[R+1]-now);
					now=x[R+1];
				}else{
					int left=1,right=L-1,res=L;
					while(left<=right){
						int mid=(left+right)/2;
						if(xunwenST2(mid,L-1)+suf[L]<=b){
							res=mid;
							right=mid-1;
						}else{
							left=mid+1;
						}
					}
					if(r<abs(now-x[res])){
						left=1,right=L-1,res=L;
						while(left<=right){
							int mid=(left+right)/2;
							if(abs(x[mid]-now)<=r){
								res=mid;
								right=mid-1;
							}else{
								left=mid+1;
							}
						}
						b=b+(suf[res]-suf[L]);
						flag=1;
						break;
					}
					if(res==1){
						b=b+suf[1]-suf[L];
						flag=1;
						break;
					}
					b=b+suf[res]-suf[L];
					L=res;
					r=r-abs(now-x[L-1]);
					now=x[L-1];
					
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
