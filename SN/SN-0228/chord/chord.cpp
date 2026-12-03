#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18;
int www(int k,int a,int b)
{
	int n=((a-1)/k+1)*k,m=((b-1)/k+1)*k;
	if(n-a!=m-b) return inf;
	else return (n*m)/(__gcd(n,m));
}
void solve()
{
	int a,b;
	cin>>a>>b;
	if(b<a) swap(a,b);
	int x=b-a;
	if(x==0) 
	{
		cout<<a<<"\n";
		return ;
	}
	int ans=inf;
	for(int i=1;i*i<=x;i++)
	{
		if(x%i) continue;
		int p=i,q=x/i;
		ans=min(ans,min(www(p,a,b),www(q,a,b)));
	}
	cout<<ans<<"\n";
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
//嘻嘻 
//8:52 AC T1
//上行为大赏
//luogu1420772 互关谢谢喵
//我常常追忆过去，生命定格在脑海
//我将背后的时间蜷缩，折叠，揉捻成天上朵朵白云
//积云厚重而卷云缥缈
//生命里震撼的场景拂过我的思绪便让我一生无法忘怀
//而更为【数据删除】的记忆便【数据删除】
//???????? 数据删除】【#45‘a
//我该在 【数据删除】停留，我问我自己。。。。。
/*
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
*/
//嘻嘻 
//8:52 AC T1
//上行为大赏
//luogu1420772 互关谢谢喵
//我常常追忆过去，生命定格在脑海
//我将背后的时间蜷缩，折叠，揉捻成天上朵朵白云
//积云厚重而卷云缥缈
//生命里震撼的场景拂过我的思绪便让我一生无法忘怀
//而更为【数据删除】的记忆便【数据删除】
//???????? 数据删除】【#45‘a
//我该在 【数据删除】停留，我问我自己。。。。。
/*
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
*/
//嘻嘻 
//8:52 AC T1
//上行为大赏
//luogu1420772 互关谢谢喵
//我常常追忆过去，生命定格在脑海
//我将背后的时间蜷缩，折叠，揉捻成天上朵朵白云
//积云厚重而卷云缥缈
//生命里震撼的场景拂过我的思绪便让我一生无法忘怀
//而更为【数据删除】的记忆便【数据删除】
//???????? 数据删除】【#45‘a
//我该在 【数据删除】停留，我问我自己。。。。。
/*
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
*/
//嘻嘻 
//8:52 AC T1
//上行为大赏
//luogu1420772 互关谢谢喵
//我常常追忆过去，生命定格在脑海
//我将背后的时间蜷缩，折叠，揉捻成天上朵朵白云
//积云厚重而卷云缥缈
//生命里震撼的场景拂过我的思绪便让我一生无法忘怀
//而更为【数据删除】的记忆便【数据删除】
//???????? 数据删除】【#45‘a
//我该在 【数据删除】停留，我问我自己。。。。。
/*
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
*/
//嘻嘻 
//8:52 AC T1
//上行为大赏
//luogu1420772 互关谢谢喵
//我常常追忆过去，生命定格在脑海
//我将背后的时间蜷缩，折叠，揉捻成天上朵朵白云
//积云厚重而卷云缥缈
//生命里震撼的场景拂过我的思绪便让我一生无法忘怀
//而更为【数据删除】的记忆便【数据删除】
//???????? 数据删除】【#45‘a
//我该在 【数据删除】停留，我问我自己。。。。。
/*
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
*/
//嘻嘻 
//8:52 AC T1
//上行为大赏
//luogu1420772 互关谢谢喵
//我常常追忆过去，生命定格在脑海
//我将背后的时间蜷缩，折叠，揉捻成天上朵朵白云
//积云厚重而卷云缥缈
//生命里震撼的场景拂过我的思绪便让我一生无法忘怀
//而更为【数据删除】的记忆便【数据删除】
//???????? 数据删除】【#45‘a
//我该在 【数据删除】停留，我问我自己。。。。。
/*
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
*/
//嘻嘻 
//8:52 AC T1
//上行为大赏
//luogu1420772 互关谢谢喵
//我常常追忆过去，生命定格在脑海
//我将背后的时间蜷缩，折叠，揉捻成天上朵朵白云
//积云厚重而卷云缥缈
//生命里震撼的场景拂过我的思绪便让我一生无法忘怀
//而更为【数据删除】的记忆便【数据删除】
//???????? 数据删除】【#45‘a
//我该在 【数据删除】停留，我问我自己。。。。。
/*
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
*/
//嘻嘻 
//8:52 AC T1
//上行为大赏
//luogu1420772 互关谢谢喵
//我常常追忆过去，生命定格在脑海
//我将背后的时间蜷缩，折叠，揉捻成天上朵朵白云
//积云厚重而卷云缥缈
//生命里震撼的场景拂过我的思绪便让我一生无法忘怀
//而更为【数据删除】的记忆便【数据删除】
//???????? 数据删除】【#45‘a
//我该在 【数据删除】停留，我问我自己。。。。。
/*
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
*/
//嘻嘻 
//8:52 AC T1
//上行为大赏
//luogu1420772 互关谢谢喵
//我常常追忆过去，生命定格在脑海
//我将背后的时间蜷缩，折叠，揉捻成天上朵朵白云
//积云厚重而卷云缥缈
//生命里震撼的场景拂过我的思绪便让我一生无法忘怀
//而更为【数据删除】的记忆便【数据删除】
//???????? 数据删除】【#45‘a
//我该在 【数据删除】停留，我问我自己。。。。。
/*
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
*/
//嘻嘻 
//8:52 AC T1
//上行为大赏
//luogu1420772 互关谢谢喵
//我常常追忆过去，生命定格在脑海
//我将背后的时间蜷缩，折叠，揉捻成天上朵朵白云
//积云厚重而卷云缥缈
//生命里震撼的场景拂过我的思绪便让我一生无法忘怀
//而更为【数据删除】的记忆便【数据删除】
//???????? 数据删除】【#45‘a
//我该在 【数据删除】停留，我问我自己。。。。。
/*
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
		freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
*/


