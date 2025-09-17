#include <stdio.h>

int main() {
    int r1, c1, nz1, r2, c2, nz2, i, j, k = 1;
    
    printf("Enter sparse matrix-1 in 3-tuple format\n");
    scanf("%d %d %d", &r1, &c1, &nz1);
    
    int sp1[nz1 + 1][3];
    sp1[0][0] = r1;
    sp1[0][1] = c1;
    sp1[0][2] = nz1;
    
    for (i = 1; i <= nz1; i++) {
        scanf("%d %d %d", &sp1[i][0], &sp1[i][1], &sp1[i][2]);
    }

    printf("Enter sparse matrix-2 in 3-tuple format\n");
    scanf("%d %d %d", &r2, &c2, &nz2);

    int sp2[nz2 + 1][3];
    sp2[0][0] = r2;
    sp2[0][1] = c2;
    sp2[0][2] = nz2;
    
    for (i = 1; i <= nz2; i++) {
        scanf("%d %d %d", &sp2[i][0], &sp2[i][1], &sp2[i][2]);
    }
    
    // Check if the dimensions of the matrices are compatible for addition
    if (r1 != r2 || c1 != c2) {
        printf("Matrix dimensions are not compatible for addition.\n");
        return 0;
    }

    // Perform matrix addition
    int sp3[nz1 + nz2 + 1][3];
    sp3[0][0] = r1;
    sp3[0][1] = c1;
    int idx1 = 1, idx2 = 1;

    while (idx1 <= nz1 && idx2 <= nz2) {
        if (sp1[idx1][0] < sp2[idx2][0] || (sp1[idx1][0] == sp2[idx2][0] && sp1[idx1][1] < sp2[idx2][1])) {
            sp3[k][0] = sp1[idx1][0];
            sp3[k][1] = sp1[idx1][1];
            sp3[k][2] = sp1[idx1][2];
            idx1++;
        } else if (sp1[idx1][0] > sp2[idx2][0] || (sp1[idx1][0] == sp2[idx2][0] && sp1[idx1][1] > sp2[idx2][1])) {
            sp3[k][0] = sp2[idx2][0];
            sp3[k][1] = sp2[idx2][1];
            sp3[k][2] = sp2[idx2][2];
            idx2++;
        } else {
            sp3[k][0] = sp1[idx1][0];
            sp3[k][1] = sp1[idx1][1];
            sp3[k][2] = sp1[idx1][2] + sp2[idx2][2];
            idx1++;
            idx2++;
        }
        k++;
    }

    while (idx1 <= nz1) {
        sp3[k][0] = sp1[idx1][0];
        sp3[k][1] = sp1[idx1][1];
        sp3[k][2] = sp1[idx1][2];
        idx1++;
        k++;
    }

    while (idx2 <= nz2) {
        sp3[k][0] = sp2[idx2][0];
        sp3[k][1] = sp2[idx2][1];
        sp3[k][2] = sp2[idx2][2];
        idx2++;
        k++;
    }

    printf("\nResultant Matrix in 3-tuple format\n");
    printf("%d %d %d\n", sp3[0][0], sp3[0][1], k - 1);
    
    for (i = 1; i < k; i++) {
        printf("%d %d %d\n", sp3[i][0], sp3[i][1], sp3[i][2]);
    }
    
    return 0;

}