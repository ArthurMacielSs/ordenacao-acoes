import random


NUM_ACOES = 10      # 'N' do PDF
NUM_CLIENTES = 50     # 'u' do PDF
TAMANHO_CARTEIRA = 10 # Ações por cliente
NUM_COTACAO = 5000    # Quantidade de 'P' (Preços)
NUM_CONSULTAS = 100   # Quantidade de 'Q' (Consultas)
JANELA_W = 5          # Parâmetro 'w'

def gerar_teste():
    # 1. Linha M
    print(f"M {JANELA_W} RET AVGRET STAB CONS")
    
    # 2. Cadastrar Ações (A)
    for i in range(NUM_ACOES):
        print(f"A {i}")
        
    # 3. Cadastrar Clientes (U)
    for i in range(NUM_CLIENTES):
        print(f"U {i}")
        
    # 4. Compras Iniciais (B)
    for c in range(NUM_CLIENTES):
        acoes_compradas = random.sample(range(NUM_ACOES), TAMANHO_CARTEIRA)
        for a in acoes_compradas:
            print(f"B {c} {a}")
            
    # 5. Cotações base para a Janela (Garante que W é preenchido)
    for i in range(NUM_ACOES):
        for _ in range(JANELA_W):
            preco = round(random.uniform(10.0, 100.0), 2)
            print(f"P {i} {preco}")

    # 6. Gerar o fluxo de tempo (Misturando P e Q)
    # Cenário de teste: Intercalar cotações e consultas
    for i in range(NUM_COTACAO):
        acao = random.randint(0, NUM_ACOES - 1)
        # Simula variação de preço
        preco = round(random.uniform(10.0, 100.0), 2) 
        print(f"P {acao} {preco}")
        
        # A cada X cotações, faz uma consulta
        if i > 0 and i % (NUM_COTACAO // NUM_CONSULTAS) == 0:
            cliente = random.randint(0, NUM_CLIENTES - 1)
            n_retorno = 5 # Pega as 5 melhores e piores
            print(f"Q {i} {cliente} {n_retorno} 2 RET 2 STAB 1")

#python gerador.py > cenario1.txt

if __name__ == "__main__":
    gerar_teste()