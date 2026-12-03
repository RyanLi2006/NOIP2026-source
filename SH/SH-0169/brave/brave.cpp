#include<bits/stdc++.h>
using namespace std;
const long long maxn=6e5+5;
long long c,t,n,q,a[maxn],bten,maxa,mina,x[maxn],b,y,rt,flag=1,cnt=0,m[maxn];
//a魔物攻击，x魔物位置 
//b初始攻击，y初始位置，r时间 
long long beat(long long pos,long long att){
	if(att>=a[pos]&&a[pos]!=0){
//		cout<<"beat"<<a[pos]<<"on"<<x[pos]<<"from"<<att;
		att+=a[pos];
		a[pos]=0;
		bten=0;
//		cout<<"to"<<att<<endl;
	}
	else{
		flag=1-flag;
		bten++;
	}
	return att;
}

long long walk(long long pos,long long atk,long long used){
	long long ret=atk;
	ret=beat(pos,atk);
//	cout<<endl<<"walk"<<pos<<' '<<ret<<' '<<used<<endl;
	if(bten==2) return ret;
	if(flag){
		if(pos==n) return ret;
		if(used+x[pos+1]-x[pos]>rt) return ret;
		return walk(pos+1,ret,used+x[pos+1]-x[pos]);
	}
	if(flag==0){
		if(pos==1) return ret;
		if(used+x[pos]-x[pos-1]>rt) return ret;
		return walk(pos-1,ret,used+x[pos]-x[pos-1]);
	}
	return 0;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		maxa=0;
		mina=1e9+7;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			m[i]=a[i];
			maxa=max(maxa,a[i]);
			mina=min(mina,a[i]);
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		x[0]=-1e9+7;
		x[n+1]=1e9+7;
		for(int i=1;i<=q;i++){
			cin>>b>>y>>rt;
//			cout<<"t"<<100000-t<<"q"<<i<<endl; 
			flag=1;
			for(int j=1;j<=n;j++){
				a[j]=m[j];
			}
			long long mid=(1+n)/2;
			if(y>x[n]){
				cout<<b;
				if(i==q) cout<<endl;
				else cout<<' ';
				continue;
			}
			long long l=1,r=n;
			while(!(x[mid-1]<y&&x[mid]>=y)){
				if(y<x[1]){
					mid=1;
					break;
				}
				if(x[mid-1]>=y){
					r=mid;
					mid=(l+mid)/2;
				}
				if(x[mid]<y){
					l=mid;
					mid=(mid+r)/2;
				} 
				if(r-l<=500){
					for(mid=l;mid<=r;mid++){
						if(x[mid-1]<y&&x[mid]>=y) break;
					}
				}
			}
			if(rt<x[mid]-y){
				cout<<b;
				if(i==q) cout<<endl;
				else cout<<' ';
				continue;
			}
			bten=0;
			cout<<walk(mid,b,x[mid]-y);
			if(i==q) cout<<endl;
			else cout<<' ';
		}
	}
}
