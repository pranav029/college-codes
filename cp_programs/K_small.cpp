/*Here i have used the Heap data structure to
the solve this problem which is a complete binary
 tree and i have used zero based indexing */

#include<bits/stdc++.h>
using namespace std;
int* heapify(int *arr,int n,int i)
{
	if(i>=n)return arr;
	int small=i;
	int left=2*i+1,right=2*i+2;
	if(left<n && arr[small]>arr[left])small=left;
	if(right<n && arr[small]>arr[right])small=right;
	if(small!=i){
		swap(arr[small],arr[i]);
		arr=heapify(arr,n,small);
	}
	return arr;
}
signed main()
{
	int n,k;
	printf("Enter size of input and K\n");
	cin>>n>>k;
	int *arr=new int[n];
	for(int i=0;i<n;i++)cin>>arr[i];

		/*Here i heapified the input array to form 
		a min heap.I have called heapify function on
		non leaf nodes only as the subtree having leaf
		nodes is already heapified */
	for(int i=n/2;i>=0;i--)arr=heapify(arr,n,i);

		/*here i have declared  a variable j to 
		keep track of the updated heap size*/
	int j=n-1;

   /*Here i deleted k elements from the heap and
    put that at the last position and reduced the size of 
    heap */
    for(int i=1;i<=k;i++){
    	swap(arr[0],arr[j--]);
    	arr=heapify(arr,j,0);
    }

    /*After deleting k elements from heap i printed
    the kth element from the end which will be the kth
    smallest element*/
    printf("The %dth smallest element is : %d",k,arr[j+1]);
}

Here we are only heapifying the non leaf nodes as leafs are already heapified
and then we move upward in the tree and call heapify for each node.Since we are
only heapifying non leaf nodes the heapify can be done in linear time.And finally 
we deleted first K elements of heap which will take logarithmic time for each k.
All the operation is being done on the input array so no extra space is used.
Time: O(n + k*log(n))
Space: O(1)