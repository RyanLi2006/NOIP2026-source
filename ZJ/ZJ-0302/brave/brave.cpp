#include<bits/stdc++.h>
using namespace std;
long long n,q,b,r,ans,z;
long long a[500005],x[500005];
int where(long long w){//lower_bound() 
	int l=0,r=n+1,mid;
	while(l<r){//z++;
		mid=(l+r)>>1;
		if(x[mid]>=w) r=mid;
		else l=mid+1;
	}
	return l;
}
void solve1(){
	while(q--){
		cin>>ans>>b>>r;//攻击力，坐标，时间 
		bool d=1;//方向，1：向右 
		int num=0;//失败次数 
		int g=where(b),f=g-1;//左、右是什么
	//	cout<<f<<' '<<g<<"* ";
		while(r>=0 && num<2){//z++;
			if(d){
				if(r<x[g]-b) break;
				r-=x[g]-b;
				b=x[g];
				if(ans>=a[g]){
					ans+=a[g++];
					num=0;
				}
				else{
					d=0;
					num++;
				}
			}
			else{
				if(r<b-x[f]) break;
				r-=b-x[f];
				b=x[f];
				if(ans>=a[f]){
					ans+=a[f--];
					num=0;
				}
				else{
					d=1;
					num++;
				}
			}
		} 
		cout<<ans<<' ';
	}
}
long long pre[500005];
void solve2(){
	long long mx=0;
	for(int i=1;i<=n;i++){
		mx=max(mx,a[i]);
		pre[i]=pre[i-1]+a[i];
	}
	while(q--){
		cin>>ans>>b>>r;//攻击力，坐标，时间 
		bool d=1;//方向，1：向右 
		int num=0;//失败次数 
		int g=where(b),f=g-1;//左
		while(r>=0 && num<2){//z++;
	//		cout<<r<<' '<<f<<' '<<g<<' '<<ans<<' '<<a[f]<<' '<<a[g]<<' '<<d<<"*  ";
			if(d){
				if(r<x[g]-b) break;
				r-=x[g]-b;
				b=x[g];
				if(ans>=a[g]){
					ans+=a[g++];
					num=0;
					if(ans>=mx){//可以打败所有魔物 ==> 直接跳到最远点（右） 
						int farest=where(r+b);
						if(x[farest]>r+b) farest--;
						ans+=pre[farest]-pre[g-1];
					//	if(farest<g-1) cout<<"*"<<farest<<"  "<<g-1<<"&";
						break;
					}
				}
				else{
					d=0;
					num++;
				}
			}
			else{
				if(r<b-x[f]) break;
				r-=b-x[f];
				b=x[f];
				if(ans>=a[f]){
					ans+=a[f--];
					num=0;
					if(ans>=mx){//可以打败所有魔物 ==> 直接跳到最远点（左） 
						int farest=where(b-r);
						ans+=pre[f]-pre[farest-1];
				//		if(f<farest-1) cout<<"^";
						break;
					}
				}
				else{
					d=1;
					num++;
				}
			//	cout<<ans<<"%";
			}
		
		}
		cout<<ans<<' ';
	}
//	cout<<z;
	return ;
}
struct w{
	long long ans,b,r;
	int id,f;//f:最远能到哪里的下标 
}l[500005];
bool cmp(w a,w b){
	return a.ans<b.ans;
}
bool bmp(w a,w b){
	return a.id<b.id;
}
void solve3(){
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i]; 
	for(int i=1;i<=q;i++){
		cin>>l[i].ans>>l[i].b>>l[i].r;
		l[i].id=i;
	}
	sort(l+1,l+q+1,cmp);
	int p=1;
	for(int i=1;i<=n+1 && p<=q;i++){//a[n+1]=2e18 ==>一定都能够赋值 
		while(l[p].ans<a[i]-pre[i-1] && p<=q) l[p++].f=i-1;//最远到达i-1 
	//	cout<<i<<' '<<p<<' '<<a[i]-pre[i-1]<<"* ";
	}
	//for(int i=p;i<=q;i++) l[i].f=n;
	sort(l+1,l+q+1,bmp);
	int g;
	for(int i=1;i<=q;i++){
		g=where(l[i].r+l[i].b);
	//	cout<<g<<" "<<l[i].f<<"& ";
		if(x[g]>l[i].r+l[i].b) g--;
		cout<<l[i].ans+pre[min(l[i].f,g)]<<' ';
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	a[0]=1e18;
	x[0]=-1e18;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		x[n+1]=2e18;
		a[n+1]=2e18;
		if(c<=9) solve1();
		else if(c<=12) solve2();
		else if(15<=c && c<=17) solve3();
		if(t) cout<<'\n';
	}
	cout<<endl;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
