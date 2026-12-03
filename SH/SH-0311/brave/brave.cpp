//9:22 开题速口胡一个分块做法 预处理每一块的max和sum 先算下复杂度 好像能过 不管了打打看 
//10:03 好难打 气笑了 慢慢来吧 
//12:28放了 写游记了
//本蒟蒻确实没啥实力 可能宿命就是这样吧
//但是还是好不甘啊 为啥t2可以调2.5h都没调出来 然后转换思路又写了一份珂树 又不会了 唉（顺手贴在下面了） 一道t2我写了四种不一样的代码（没有卵用） 
//t3没读假 感觉抓到了一些很关键的地方但是就是不会做 部分分都不会
//t4就是纯不会了
//可能确实在oi上没有花多少精力吧 平时也没怎么好好学
//本来想在这里写一些别的 但是也没心情了
// 明年会退役吗 或许吧 
// 在最后的半小时 让我们一起轻轻地闭上眼睛吧
#include<bits/stdc++.h>
using namespace std;
long long n,t,c,q,B,cnt,len,b,y;
long long r;
int a[500005],x[500005];
int tmpstat,nowx;
int belong[500005],sum[100000],maxn[100000],maxnid[100000];
bool turn=false;
void bf(int l,int r,bool stat) {
	if (!stat) {
		for(int i=l+1;i<r;i++) {
		t++;
		if(b>=a[i]) {
			b+=a[i];
		}
		else {
			tmpstat=nowx=i;
			turn =!turn;
			break;
		}
		if(t=r) return;
	}
	return;
	}
	else {
		for(int i=r-1;i>l;i++) {
		t++;
		if(b>=a[i]) {
			b+=a[i];
		}
		else {
			turn =!turn;
			tmpstat=nowx=i;
			break;
		}
	}
	return;
	}
	
}
//lr均不含 
bool check(){
	if((turn==false&&nowx>tmpstat)||(turn==true&&nowx<tmpstat)) return true;
	else return false;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	for(int i=1;i<=t;i++) {
		cin>>n>>q;
		for(int k=1;k<=n;k++) {
		cin>>a[k];
	}
	for(int k=1;k<=n;k++) cin>>x[k];
	len=x[n]-x[1];
	B=sqrt(len);
	cnt=(len+B-1)/B;
	for(int k=1;k<=n;k++) {
		belong[k]=(x[k]-x[1])/B+1;
		sum[belong[k]]+=a[k];
		if(maxn[belong[k]]<a[k]) {
			maxn[belong[k]]=a[k];
			maxnid[belong[k]]=k;
		}
	}
	//fenkuai
			for(int k=1;k<=q;k++) {
			cin>>b>>y>>r;
			t=0;
			turn=false;
			tmpstat=y;
			bf(y,belong[y]*B+x[i],turn);
			int tmp=belong[y];
			while(t<=r-B+1) {
				while(t<=r-B+1&&!turn) {
				if(maxn[tmp++]<=b) {
					t+=B;
					b+=sum[tmp];
					nowx=(tmp-1)*B;//zhuyi maybe false
				}
				else {
					bf((tmp-1)*B+x[1]-1,x[maxnid[tmp]],turn);
					if(b>=maxn[tmp]) bf(x[maxnid[tmp]]-1,tmp*B+x[1],turn);
					else {
						tmpstat=nowx=maxnid[tmp];
						turn=!turn;
						break;
					}
				}
			}
			if(t<=r) break;
			if(abs(tmpstat-nowx)>=r-t) {
				break;
			}
			else{
				swap(tmpstat,nowx);
				tmp=belong[nowx];
			}
			while(t<=r-B+1&&turn) {
				if(maxn[tmp--]<=b) {
					t+=B;
					b+=sum[tmp];
					nowx=(tmp-1)*B;//zhuyi maybe false
				}
				else {
					bf((tmp-1)*B+x[1]-1,x[maxnid[tmp]],turn);
					if(b>=maxn[tmp]) bf(x[maxnid[tmp]]-1,tmp*B+x[1],turn);
					else {
						tmpstat=nowx=maxnid[tmp];
						turn=!turn;
						break;
					}
				}
			}
			if(t<=r) break;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	} 
	
	}
/* Welcome Home, Chtholly.
#include<bits/stdc++.h>
using namespace std;
int a[500005],x[500005];
struct any1{
	int l;
	mutable int r,exp,need;
	bool operator<(const any1 &o){
		return l<o.l;
	}
};
struct any2{
	int r;
	mutable int l,exp,need;
	bool operator<(const any2 &o) {
		return r>o.r;
	}
};
set<any1> monster1;
set<any2> monster2;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++) {
		cin>>n>>q;
		for(int j=1;j<=n;j++) cin>>a[j];
		for(int j=1;j<=n;j++) cin>>x[j];
		for(int j=1;j<=n;j++) {
			monster1.insert{x[j],x[j],a[j],a[j]};
			monster2.insert{x[j],x[j],a[j],a[j]};
		}
		for(int j=1;j<=100;j++) {
			for(auto j:monster1) {
			if(prev(j).need+prev(j).exp>j.need) {
				int r=j.r,int exp=j.exp;
				auto tmp=prev(j);
				monster.erase(j);
				tmp.r=r,tmp.exp+=exp;
			}
			}
			for(auto j:monster2) {
			if(prev(j).need+prev(j).exp>j.need) {
				int r=j.l,int exp=j.exp;
				auto tmp=prev(j);
				monster.erase(j);
				tmp.l=l,tmp.exp+=exp;
			}
			}
		}
		for(int j=1;j<=q;j++) {
			int t=0;
			int b,y,r;
			cin>>b>>y>>r;
			while(t<r) {
				
			}
		}
		}
		
	}
}
*/
