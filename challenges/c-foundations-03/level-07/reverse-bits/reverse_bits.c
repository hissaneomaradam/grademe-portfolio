unsigned char reverse_bits(unsigned char byte)
{
    unsigned char res = 0;
    int i = 1;
    while (i <= 8)
    {
        res = (res << 1 | (byte & 1));
        byte >>= 1;
        i++;
    }
    return (res);
}
