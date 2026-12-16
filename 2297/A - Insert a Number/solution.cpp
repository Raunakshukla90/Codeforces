#include <bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
                int n,x;
                cin>>n>>x;
                long long mx=0;
                long long sum=0;
                long long extra=0;
                for(int i=0;i<n;i++){
                        int a;
                        cin>>a;
                        mx=max(mx,(long long)a);
                        sum+=mx;
                        extra+=max(0LL,(long long)x-mx);
                        long long ans=sum+max((long long)x+extra,max((long long )x,mx));
                        cout<<ans<<" ";
                }
                cout<<endl;
        }
        return 0;
}