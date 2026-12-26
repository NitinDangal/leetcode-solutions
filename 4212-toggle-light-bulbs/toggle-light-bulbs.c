int* toggleLightBulbs(int* bulbs, int bulbsSize, int* returnSize) {
    int* result = (int*)malloc(bulbsSize * sizeof(int));
    int k = 0;

    for (int i = 0; i < bulbsSize; i++) {
        int count = 0;

        for (int j = 0; j < bulbsSize; j++) {
            if (bulbs[i] == bulbs[j]) {
                count++;
            }
        }

        if (count % 2 == 1) {
            int alreadyAdded = 0;

            for (int j = 0; j < k; j++) {
                if (result[j] == bulbs[i]) {
                    alreadyAdded = 1;
                    break;
                }
            }

            if (!alreadyAdded) {
                result[k] = bulbs[i];
                k++;
            }
        }
    }
    for (int i = 0; i < k - 1; i++) {
        for (int j = i + 1; j < k; j++) {
            if (result[i] > result[j]) {
                int temp = result[i];
                result[i] = result[j];
                result[j] = temp;
            }
        }
    }
    *returnSize = k;
    return result;
}