#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6,A=1e18;
int c,t,n,q,a[N],id[N],b,y,r;
int sum[N];
struct lstree
{
	int c[N<<2],l[N<<2],r[N<<2],lt[N<<2],rt[N<<2];
	bool inrange(int i,int ls,int rs)
	{return ls<=l[i]&&rs>=r[i];}
	bool outrange(int i,int ls,int rs)
	{return ls>r[i]||rs<l[i];}
	void pushup(int i){c[i]=max(c[lt[i]],c[rt[i]]);}
	void build(int i,int ls,int rs,int x[])
	{
		if(ls==rs){rt[i]=lt[i]=-1;l[i]=r[i]=ls;c[i]=x[ls];return;}
		lt[i]=(i<<1);rt[i]=(i<<1)|1;
		l[i]=ls;r[i]=rs;
		build(lt[i],ls,(ls+rs)>>1,x);
		build(rt[i],((ls+rs)>>1)+1,rs,x);
		pushup(i);
	}
	int queryl(int i,int ls,int rs,int x)
	{
		if(outrange(i,ls,rs)||c[i]<=sum[l[i]-1]-sum[ls-1]+x)return -1;
		if(l[i]==r[i]&&sum[l[i]-1]-sum[ls-1]+x<c[i])return l[i];
		else if(l[i]==r[i])return -1;
		int ansl=queryl(lt[i],ls,rs,x);
		return (ansl==-1?queryl(rt[i],ls,rs,x):ansl);
	}
	int queryr(int i,int ls,int rs,int x)
	{
		if(outrange(i,ls,rs)||c[i]<=sum[rs]-sum[r[i]]+x)return -1;
		if(l[i]==r[i]&&sum[rs]-sum[r[i]]+x<c[i])return l[i];
		else if(l[i]==r[i])return -1;
		int ansr=queryr(rt[i],ls,rs,x);
		return (ansr==-1?queryr(lt[i],ls,rs,x):ansr);
	}
}lst;
int find(int x)
{
	int l=1,r=n,mid,ans=-1;
	if(x<id[l])return 0;
	if(x>id[r])return r+1;
	while(l<=r)
	{
		mid=(l+r)>>1;
		if(id[mid]==x)return mid;
		else if(id[mid]>x)r=mid-1;
		else {ans=max(ans,mid);l=mid+1;}
	}
	return ans; 
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    //freopen(".in","r",stdin);
    //freopen(".out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
    	cin>>n>>q;
    	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
    	for(int i=1;i<=n;i++)cin>>id[i];
    	lst.build(1,1,n,a);
    	while(q--)
    	{
    		int la=0,ra=0,f=0;
    		cin>>b>>y>>r;
    		for(int i=1;i<=70&&r>0;i++)
    		{
    			if(f==0)
    			{
    				int idx=find(y),idy=find(y+r);
    				if(idx==n+1)break;
    				if(idy==0)break;
    				int ans1=lst.queryl(1,idx+1,min(idy,n),b+la);
//    				cout<<idx<<' '<<idy<<'\n';
    				if(ans1==-1)
    				{
    					ra=sum[min(idy,n)]-sum[max(0ll,idx)];
//    					cout<<sum[7]<<' '<<sum[5]<<'\n';
    					break;
					}
					ra=sum[ans1-1]-sum[idx];
					r-=(id[ans1]-y)<<1;
					f=1;
				}
				else
				{
					int idx=find(y),idy=find(y-r);
					if(idx==0)break;
					if(idy==n+1)break;
					int ans1=lst.queryr(1,idy,idx-1,b+ra);
    				if(ans1==-1)
    				{
    					la=sum[min(idx,n)]-sum[max(idy,0ll)];
    					break;
					}
					la=sum[idx-1]-sum[ans1];
					r-=(y-id[ans1])<<1;
					f=0;
				}
			}
			cout<<b+la+ra<<' ';
		}
		cout<<"\n";
	}
    return 0;
}
/*
hao nan
rong yi fa xian, ta zui duo lai hui leng diao 45 ci
yin wei neng shi ta lai hui heng tiao de,shi yi ge lei si yu fei bo na qie shu lie de dong xi
45 ci heng tiao hou,yao me gong ji li chao guo 10^9,yao me bei kun zai yi duan qu jian li
na ru he ji suo yi ci neng tiao dui yuan ne? 
wo men ke yi yong xian duan shu wei hu qu jian zui da zhi
qian zhui he wei hu qu jian he
zhi dao mei yi ci tiao qian de zuo biao he fang xiang
qiu zhe ge fang xiang shan di yi de da yu ta kong ji li de shu,zai ba zhe duan qu jian de he jia dao gong ji li shang?
bu dui
wo wu le!!!
ke yi ji lu zheng fan fang xian shang yi jing jia shang de gong ji li(fen kai ji)
zai zhao zheng fang xiang shi yong gong ji li jia fan fang xiang gong ji li cha xun
zai zhao fan fang xiang shi yong gong ji li jia zheng fang xiang gong ji li cha xun
xian duan shu shang er fen shi log(n) de
shi jian fu za du da yue shi O(q*log(n)*45),yue wei O(5e8)
kong jian fu za du da yue shi O(n*log(n)),yue wei O(1e7)
dan eo bu hui xie QAQ!
qing huo lan??
wo hao xiang guo le
wo hao xiang si le
bu bu bu,wo hao xiang xian duan shu er fen xie zha le
bu dui ta mei you dan diao xing!!
*/
