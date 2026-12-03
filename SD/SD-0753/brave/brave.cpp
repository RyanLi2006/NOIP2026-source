#include<bits/stdc++.h>
#define close_sync
#define int long long
#define file_io
#define multi_case
#define ff(NAME,BEGIN,END) for(int NAME=(BEGIN);NAME<(END);NAME++)
#define rf(NAME,BEGIN,END) for(int NAME=(BEGIN)-1;NAME>=(END);NAME--)
using namespace std;
int n,q,a[500005],x[500005],b,y,t,PS[500005],*ps=PS+1,SS[500005],*ss=SS+1,stp[500005][25],sts[500005][25];
void INIT(){

}
/*
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/
//#define __builtin_prefetch(x)
#define __builtin_prefetch(x,y)
int qpr(int i,int x){
//	cout<<"qpr:"<<x<<'\n';
	rf(k,__lg(n-1)+2,0){
		if(i+(1<<k)<=n&&stp[i][k]<=x){
			i+=1<<k;
		}
//		cout<<"i:"<<i<<' '<<k<<' '<<stp[i][k]<<'\n';
	}
	return i;
}
int qsf(int i,int x){
//	cout<<"qsf:"<<x<<'\n';
	rf(k,__lg(n-1)+2,0){
		if(i-(1<<k)+1>=0&&sts[i-(1<<k)+1][k]<=x){
			i-=1<<k;
		}
//		cout<<"i:"<<i<<' '<<k<<' '<<stp[i][k]<<'\n';
	}
	return i;
}
void MAIN(int CASE){
	#define asdf cout<<__LINE__<<"is ok\n"
	cin>>n>>q;
	if(n==1){
		cin>>a[0];
		cin>>x[0];
		while(q--){
			cin>>b>>y>>t;
			if(y>a[0]){
				cout<<b<<' ';
			}else if(a[0]-y<=t&&b>=a[0]){
				cout<<b+a[0]<<' ';
			}else{
				cout<<b<<' ';
			}
		}
		cout<<'\n';
		return;
	}
	ff(i,0,n){
		cin>>a[i];
		ps[i]=ps[i-1]+a[i];
		stp[i][0]=a[i]-ps[i-1];
//		if(i+3<n){
//			__builtin_prefetch(&stp[i+3][0],1);
//		}
	}
	ss[n]=0;
	rf(i,n,0){
		ss[i]=ss[i+1]+a[i];
		sts[i][0]=a[i]-ss[i+1];
//		if(i+3<n){
//			__builtin_prefetch(&sts[i+3][0],1);
//		}
	}
	ff(k,1,__lg(n-1)+2){
		ff(i,0,n-(1<<k)+1){
			stp[i][k]=max(stp[i][k-1],stp[i+(1<<k-1)][k-1]);
			sts[i][k]=max(sts[i][k-1],sts[i+(1<<k-1)][k-1]);
//			if(i+3<=n-(1<<i)){
//				__builtin_prefetch(&stp[i+3][k],1);
//				__builtin_prefetch(&sts[i+3][k],1);
//			}
		}
	}
	ff(i,0,n){
		cin>>x[i];
	}
//	ff(i,0,n){
//		cout<<stp[i][0]<<' ';
//	}
//	cout<<'\n';
//	ff(i,0,n){
//		cout<<sts[i][0]<<' ';
//	}
//	cout<<'\n';
	while(q--){
		cin>>b>>y>>t;
		if(y>x[n-1]){
			cout<<b<<' ';
			continue;
		}
		int r=upper_bound(x,x+n,y)-x,l=r-1,p1,p2;//l,r都取不到 
		bool f;
		do{
			f=0;
//			cout<<"l r b y t:"<<l<<' '<<r<<' '<<b<<' '<<y<<' '<<t<<'\n';
			p1=qpr(r,b-ps[r-1]);
			p2=upper_bound(x,x+n,y+t)-x;
//			cout<<"p:"<<p1<<' '<<p2<<'\n';
			if(p2<=p1){
				b+=ps[p2-1]-ps[r-1];
				break;
			}else if(r!=p1){
				t-=x[p1]-y;
				b+=ps[p1-1]-ps[r-1];
				r=p1;
				y=x[p1];
				f=1;
			}else{
				t-=x[p1]-y;
				y=x[p1];
			}
//			cout<<"l r b y t:"<<l<<' '<<r<<' '<<b<<' '<<y<<' '<<t<<'\n';
			p1=qsf(l,b-ss[l+1]);
			p2=lower_bound(x,x+n,y-t)-x-1;
//			cout<<"p:"<<p1<<' '<<p2<<'\n';
			if(p2>=p1){
				b+=ps[l]-ps[p2];
				break;
			}else if(l!=p1){
				t-=y-x[p1];
				b+=ps[l]-ps[p1];
				l=p1;
				y=x[p1];
				f=1;
			}else{
				t-=y-x[p1];
				y=x[p1];
			}
		}while(f);
		cout<<b<<' ';
	}
/*
pre[i]=a[i]-pre_sum_a[i-1]
suf[i]=a[i]-suf_sum_a[i+1]
对pre和suf维护st表
定义qry_pre(i,x)为查询i后面第一个大于x的位置
    qry_suf(i,x)为查询i前面第一个大于x的位置
对于询问的b[j]，维护l,r表示当前勇士到达过的区间
先扩展r，再扩展l，再扩展r……
令pl=y[i]左边第一个魔物的x，pr=y[i]右边第一个魔物的x
每次扩展直接qry_pre/suf(pr/pl,b[j]-pre/suf_sum_a[pl/pr])
得到的位置就是扩展出来的位置，如果扩展不动了那么本次询问结束
还有一个r的限制，这是好做的，直接二分就行 
*/ 
	cout<<'\n';
}
/*
考虑如果勇者只能朝一个方向走怎么做
每个位置记录a[i]-sum_a[i-1]
也就是勇者最左边开始通过这里需要的最小初始攻击力
这里我们假设前面都能顺利通过
每次查询某个位置后第一个大于b[j]-sum_a[i]的？
对的对的
那么这样可以维护一个st表，每次logn查询
麻烦的地方在于本题勇士会转向
显然不能把前面的倒过来然后拼起来
这样可以被卡到单次nlogn
不对！
这样的话每次b至少翻倍！
只会有logV次！！！
我好像会了！！！
这个做法是O(nlogn)-O(lognlogV)的
查询可能会被卡
量级是3e8的，不太可
看看能不能去掉logn 
这是logV次吗？ 
如果只遇到了一堆很小的a，后面有一个非常非常大的a呢
如果翻不过这个非常大的a，最多有一次转向，这是显然可以的
如果能翻过去，那么b至少也会翻倍，这也是可以的
那这不就是对的吗
稍微证一下：
对于某个拦住过勇士的位置
第二次到这里的时候，b要么翻倍，要么查询结束
所以这个复杂度是正确的 

构思一下整体框架：
pre[i]=a[i]-pre_sum_a[i-1]
suf[i]=a[i]-suf_sum_a[i+1]
对pre和suf维护st表
定义qry_pre(i,x)为查询i后面第一个大于x的位置
    qry_suf(i,x)为查询i前面第一个大于x的位置
对于询问的b[j]，维护l,r表示当前勇士到达过的区间
先扩展r，再扩展l，再扩展r……
令pl=y[i]左边第一个魔物的x，pr= y[i]右边第一个魔物的x
每次扩展直接qry_pre/suf(pr/pl,b[j]-pre/suf_sum_a[pl/pr])
得到的位置就是扩展出来的位置，如果扩展不动了那么本次询问结束
还有一个r的限制，这是好做的，直接二分就行 

常数问题怎么办？
不管了，先写完再说 
*/
signed main(){
#ifdef close_sync
	ios::sync_with_stdio(0);
	cin.tie(0);
#endif
#ifdef file_io
	ifstream fin("brave.in");
	ofstream fout("brave.out");
	auto oldcin=cin.rdbuf(fin.rdbuf());
	auto oldcout=cout.rdbuf(fout.rdbuf());
#endif
	INIT();
	int c,t=1;
	cin>>c;
#ifdef multi_case
	cin>>t;
#endif
	ff(i,0,t){
//		if(i==71){
//	cin>>n>>q;
//	ff(i,0,n){
//		cin>>a[i];
//	}
//	ff(i,0,n){
//		cin>>x[i];
//	}
//	cerr<<n<<' '<<q<<'\n';
//	ff(i,0,n){
//		cerr<<a[i]<<' ';
//	}
//	cerr<<'\n';
//	ff(i,0,n){
//		cerr<<x[i]<<' ';
//	}
//	cerr<<'\n';
//	while(q--){
//		cin>>b>>y>>t;
//		cerr<<b<<' '<<y<<' '<<t<<'\n';
//	}
//		}
		MAIN(c);
	}
#ifdef file_io
	cin.rdbuf(oldcin);
	cout.rdbuf(oldcout);
#endif
	return 0;
}
/*
big#Surprise@26
*/

