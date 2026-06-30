/* 2144. Minimum Cost of Buying Candies With Discount
 * A shop is selling candies at a discount. For every two candies sold, the shop gives a third candy for free.
   The customer can choose any candy to take away for free as long as the cost of the chosen candy is less than or equal to the minimum cost of the two candies bought.
   For example, if there are 4 candies with costs 1, 2, 3, and 4, and the customer buys candies with costs 2 and 3, they can take the candy with cost 1 for free, but not the candy with cost 4.
   Given a 0-indexed integer array cost, where cost[i] denotes the cost of the ith candy, return the minimum cost of buying all the candies.

Example 1:

Input: cost = [1,2,3]
Output: 5
Explanation: We buy the candies with costs 2 and 3, and take the candy with cost 1 for free.
The total cost of buying all candies is 2 + 3 = 5. This is the only way we can buy the candies.
Note that we cannot buy candies with costs 1 and 3, and then take the candy with cost 2 for free.
The cost of the free candy has to be less than or equal to the minimum cost of the purchased candies.
*/

// Solution
int minimumCost(int* cost, int costSize) {
    int *B = malloc(sizeof(int) * (101));
    int *sorted = malloc(sizeof(int) * costSize);
    for (int i = 0; i < 101; i++) {
        B[i] = 0;
    }
    for (int i = 0; i < costSize; i++) {
        B[cost[i]] = B[cost[i]] + 1;
    }
    for (int k = 1; k < 101; k++) {
        B[k] = B[k - 1] + B[k];
    }
    for (int j = costSize - 1; j >= 0; j--) {
        sorted[B[cost[j]] - 1] = cost[j];
        B[cost[j]] = B[cost[j]] - 1;
    }

    int total_cost = 0;
    int count = 0;
    for (int candies = costSize - 1; candies >= 0; candies--) {
        count++;
        if (count%3 == 0) {
            continue;
        }
        total_cost += sorted[candies];
    }
    free(B);
    free(sorted);
    return total_cost;
}