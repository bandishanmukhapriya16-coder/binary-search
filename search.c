/*
 * ============================================================
 *   BINARY SEARCH
 *   - Searches for a key in a SORTED array
 *   - Repeatedly halves the search range
 *   - Time  : O(log n)  |  Space : O(1) iterative
 *                                   O(log n) recursive (stack)
 *
 *   IMPORTANT: Array MUST be sorted before calling search!
 * ============================================================
 */

#include <stdio.h>

#define MAX 100          /* maximum array size */

/* ─────────────────────────────────────────────────────────────
   FUNCTION : binarySearchIterative
   PURPOSE  : Iterative binary search for 'key' in sorted arr
   RETURNS  : index of key if found, -1 if not found
───────────────────────────────────────────────────────────── */
int binarySearchIterative(int arr[], int n, int key)
{
    int low  = 0;
    int high = n - 1;
    int mid;
    int step = 0;

    printf("\n  [Iterative Steps]\n");

    while (low <= high)
    {
        step++;
        mid = low + (high - low) / 2;    /* avoids overflow */

        printf("  Step %d: low=%d, high=%d, mid=%d, arr[mid]=%d\n",
               step, low, high, mid, arr[mid]);

        if (arr[mid] == key)
        {
            printf("  Found at step %d!\n", step);
            return mid;                   /* key found */
        }
        else if (arr[mid] < key)
        {
            low = mid + 1;                /* search right half */
        }
        else
        {
            high = mid - 1;               /* search left half */
        }
    }

    return -1;                            /* key not found */
}

/* ─────────────────────────────────────────────────────────────
   FUNCTION : binarySearchRecursive
   PURPOSE  : Recursive binary search for 'key' in sorted arr
   RETURNS  : index of key if found, -1 if not found
───────────────────────────────────────────────────────────── */
int binarySearchRecursive(int arr[], int low, int high, int key)
{
    int mid;

    /* Base case: search range is empty */
    if (low > high)
    {
        return -1;
    }

    mid = low + (high - low) / 2;        /* avoids overflow */

    if (arr[mid] == key)
    {
        return mid;                       /* key found */
    }
    else if (arr[mid] < key)
    {
        return binarySearchRecursive(arr, mid + 1, high, key);  /* right */
    }
    else
    {
        return binarySearchRecursive(arr, low, mid - 1, key);   /* left */
    }
}

/* ─────────────────────────────────────────────────────────────
   FUNCTION : bubbleSort
   PURPOSE  : Sort the array in ascending order (for demo)
   NOTE     : In real programs, sort before calling bSearch
───────────────────────────────────────────────────────────── */
void bubbleSort(int arr[], int n)
{
    int i, j, temp;

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp       = arr[j];
                arr[j]     = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

/* ─────────────────────────────────────────────────────────────
   FUNCTION : printArray
   PURPOSE  : Print all elements of the array with indices
───────────────────────────────────────────────────────────── */
void printArray(int arr[], int n)
{
    int i;

    printf("Index : ");
    for (i = 0; i < n; i++) printf("[%2d] ", i);
    printf("\nValue : ");
    for (i = 0; i < n; i++) printf(" %2d  ", arr[i]);
    printf("\n");
}

/* ─────────────────────────────────────────────────────────────
   FUNCTION : readArray
   PURPOSE  : Read array elements from the user
───────────────────────────────────────────────────────────── */
int readArray(int arr[])
{
    int n, i;

    printf("Enter number of elements (max %d): ", MAX);
    scanf("%d", &n);

    printf("Enter %d elements (any order - will be sorted):\n", n);
    for (i = 0; i < n; i++)
    {
        printf("  arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    return n;
}

/* ─────────────────────────────────────────────────────────────
   MAIN
───────────────────────────────────────────────────────────── */
int main()
{
    int arr[MAX];
    int n, key, result;

    printf("========================================\n");
    printf("         BINARY SEARCH PROGRAM          \n");
    printf("========================================\n\n");

    /* Step 1: Read the array */
    n = readArray(arr);

    /* Step 2: Sort the array (binary search requires sorted data) */
    bubbleSort(arr, n);

    printf("\nSorted ");
    printArray(arr, n);

    /* Step 3: Read the search key */
    printf("\nEnter the key to search: ");
    scanf("%d", &key);

    /* ── Iterative Binary Search ── */
    printf("\n--- ITERATIVE BINARY SEARCH ---");
    result = binarySearchIterative(arr, n, key);
    printf("\n  Result: ");
    if (result != -1)
        printf("Key %d found at index [%d]\n", key, result);
    else
        printf("Key %d NOT found.\n", key);

    /* ── Recursive Binary Search ── */
    printf("\n--- RECURSIVE BINARY SEARCH ---\n");
    result = binarySearchRecursive(arr, 0, n - 1, key);
    printf("  Result: ");
    if (result != -1)
        printf("Key %d found at index [%d]\n", key, result);
    else
        printf("Key %d NOT found.\n", key);

    printf("\n========================================\n");

    return 0;
}

/*
 * ============================================================
 *   SAMPLE RUN
 *   Input  : arr = {50, 10, 40, 20, 30},  key = 40
 *   Sorted : {10, 20, 30, 40, 50}
 *
 *   Iterative Steps:
 *     Step 1: low=0, high=4, mid=2, arr[mid]=30  → right
 *     Step 2: low=3, high=4, mid=3, arr[mid]=40  → FOUND!
 *
 *   Output : Key 40 found at index [3]
 * ============================================================
 */