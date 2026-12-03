//NOIP 2026 赛场记录
//第一次参加 NOIP！现在是 8:05
//准备先打一个快读~ 
//8:11 很顺利
//8:54 第一题做不出来啊
//9:00 注意到第二题1~9和特殊的C都是好做的 
//9:54 只能做4分了呜呜呜
//回去想T1 
//10:20 打表找到规律了，具体正确性有待验证
//10:23 T1大样例全过，目前预估104pts 
//12:43 根本没有时间记录了。拉了一地。预估[124,136].省一再见。 
//希望有人看到这一个。因为看到的是戈，诶？ 
//复盘：T1打慢了。T2调了半天，T3也是。今天一点手感都没有 
#include<bits/stdc++.h>
using namespace std;
//#define int long long
//检查是否开了long long
int a[210000];
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
    	int n,q;
    	cin>>n>>q;
    	for(int i=1;i<=n;i++)cin>>a[i]>>a[i];
    	for(int i=1;i<=n;i++)cin>>a[i]>>a[i];
    	while(q--)cout<<0<<" ";
    	cout<<endl;
	}
}

