/**{FILE I/O , FUNCTIONS OFFILE I/O}
** FUNCTIONS :

*!> fopen(); >> basically use for the open file of any type with specified mode
**SYNTAX > ptr=fileopen("file_path or name","mode");

*!> fscanf(); >> use for read file content (for reading) 
**SYNTAX > fscanf(ptr,"modifier",variable_name)

*!> fprintf(); >> use for write content in file (for insertion)
**SYNTAX > fprintf(ptr,"modifier",variable_name)

*!> fileclose(); >> in the end after completing all function or processes we need to close the file
**SYNTAX > fileclose(ptr);

*!>fputc(); >> used to put character in file content
**SYNTAX > int fputc(character *s,ptr); << where int is typacaste if you want

*!>fputs(); >> used to put string in file content
**SYNTAX > int fputs("STRING",ptr); << where int is typacaste if you want

*!>fgetc(); >> used to read character from content of file
**SYNTAX > int fgetc(file *ptr); << where int is typacaste if you want

*!>fgets(); >> used to put character in file content
** SYNTAX > int fputc(character *S,int n,ptr); << where int n specify how much characters you want to read

** MODES :

- r = this mode only use to read content of exisiting file
- w = this mode only use to write content of exisiting file
- a = this only use to append content at last content of the file (if file doesn't exisit then
it will automatically created by function) and starting appendinf content
- r+ = this mode use for both reading and writing content of file
- w+ = this mode trunacate your file if it is exisit otherwise it creat a new file for both work
- a+ = this mode also use for both operation read/write reading strting for beginnig but write content at last
also if  file doesn't exist it creats new

*/


#include <stdio.h>

int main() {
    FILE *ptr = fopen("T12.txt", "r");
    if (ptr == NULL) {
        printf("File not found!\n");
        return 1;
    }

    char content[100];

    printf("Content of T12.txt:\n");

    // Read line by line using fscanf safely
    while (fscanf(ptr, " %[^\n]", content) == 1) {
        printf("%s\n", content);
    }

    // Reset file pointer to start (for fgetc and fgets)
    rewind(ptr);

    // ---- fgetc ----
    char ch = fgetc(ptr);
    printf("\nFirst char (fgetc): %c\n", ch);

    // ---- fgets ----
    char str[5];
    fgets(str, 5, ptr); // read next 4 chars
    printf("Next 4 chars (fgets): %s\n", str);

    fclose(ptr);

    // ---- Write (overwrite) ----
    ptr = fopen("T12.txt", "w");
    fputc('K', ptr);
    fputs("KRUNAL RANA", ptr);
    fclose(ptr);

    printf("\nFile updated successfully.\n");
    return 0;
}