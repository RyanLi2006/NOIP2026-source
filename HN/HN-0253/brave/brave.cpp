#include<bits/stdc++.h>
#define AK cin.tie(0)->sync_with_stdio
#define T2 (false)
using namespace std;
using ull=unsigned long long;
ull max_pos=0,max_an=0;
int n=0,q=0,c=0,t=0;//魔物数量 挑战次数 编号 测试组数 
//the max value of pos&an,to check special situation.
const int maxn=5e5+10;
ull tree[maxn];
ull pos[maxn];
vector<ull> an;//怪兽攻击力
//int pos_cnt=0;
ull llabs(ull a,ull b){
    return a>b?a-b:b-a;
}
int lowbit(int x){
    return x&-x;
}
void add(int x,ull val){
    for(;x<=n;x+=lowbit(x))
    tree[x]+=val;
    return;
}
ull query(int x){
    ull result;
    for(;x;x-=lowbit(x))
    result+=tree[x];
    return result;
}
void flush_data(){
    //pos_cnt=0;
    //map.clear();
    an.clear();
    memset(tree,0,sizeof(tree));
    //memset(path,0,sizeof(path));
    memset(pos,0,sizeof(pos));
    max_pos=0;
    max_an=0;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    AK T2;
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        flush_data();
        for(int i=1;i<=n;i++){
            ull ai;
            cin>>ai;
            an.push_back(ai);
            max_an=max(max_an,ai);
            add(1,ai);
        }
        for(int i=1;i<=n;i++){
            ull xi;
            cin>>xi;
            max_pos=max(max_pos,xi);
            pos[i]=xi;
        }
        for(int i=1;i<=q;i++){
            int bj,yj,rj;//开始时攻击力 坐标 该次挑战的时长
            cin>>bj>>yj>>rj;
        //cout<<bj<<yj<<rj<<'\n';
        if(yj>max_pos){
            //No monsters to fight!
            cout<<bj<<' ';
            continue;
        }
        //现在找自己的位置。
        int l=1,r=n;
        while(l<r){
            //此时yj需要落在 [l,r]
            int mid=l+((r-l)>>1);
            if(pos[mid]>=yj)r=mid;
            else l=mid+1;
        }
        //yj->(pos[l],pos[r])
        int left=l,right=r;//记下位置
        bool flag=true;//向右
        if(an[right]>bj){
            if(an[left]>bj)
            {
                cout<<bj<<' ';
                continue;
            }
            else flag=false;
        }
        while(rj>0){
            if(flag)
            {   
                bj+=an[right];
                l=right,r=n;
                while(l<r){
                int mid=l+((r-l)>>1);
                if(an[mid]>llabs(query(mid)-query(right-1))+bj||pos[mid]-yj>rj)r=mid;
                else l=mid+1;
                }
                if(l==right)break;
            //r是一个转身的点
            rj-=llabs(pos[r]-pos[right]);
            flag=false;
            bj+=llabs(query(r)-query(right-1));
            left=right=r;
            }
            else{
                bj+=an[left];
                //向左
                r=left,l=1;
                while(l<r){
                    int mid=l+((r-l)>>1);
                    if(an[mid]>llabs(query(left)-query(mid-1))+bj||pos[mid]-yj>rj)r=mid;
                    else l=mid+1;
                }
                if(r==left)break;
                rj-=llabs(pos[left]-pos[r]);
                flag=true;
                bj+=llabs(query(left)-query(r-1));
                left=right=r;
            }
            
        }
        if(rj==0)bj+=an[left];
        cout<<bj<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
    //现在既不能全都不打也不能一路打下去，所以先处理小循环
        //小循环当且仅当最近的左、右怪度战斗力都比自己高时
        //现在对于其他情况讨论一下。
/*
        1.此时出现自环，需要单独处理。
        2.战力足够一直打下去。即最大战力并不比当前战力大，
        可以一直打下去，二分足以找到最远的点，因为此时向右时能获得的战力严格单调递增
        3.此时有限地行走，最劣情况就是有大的自环，但是绝对的比小自环少的计算次数。
        一直循环直到时间结束，单独提出flag记录当前方向，每一次碰壁前也都符合严格递增

        故2.3可以合并。
        首要的就是找到自身所在，显然O(n)的暴力查找会炸TLE 所以只能 logn
        */
// if(max_an<bj){
        //     //二分能够达到的最远地方
        //     int l=yj,r=n;
        //     while(l<r){
        //         int mid=l+((r-l)>>1);
        //         //此处使用替换后的坐标，那么计算的时候也要使用新坐标
        //         if(llabs(pos[mid]-yj)>rj)r=mid;
        //         else l=mid;
        //     }
        //     //现在能达到的最远地方在l==r
        //     //还需要搞清楚bj在哪里，二分
        //     int ll=1,r=l;
        //     while(ll<r){
        //         int mid=ll+((r-ll)>>1);
        //         if(mid<bj)ll=mid;
        //         else r=mid;
        //     }
        //     cout<<bj+query(l)-query(ll)<<'\n';
        // }