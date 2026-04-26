import random


NUM_ACOES = 500
NUM_CLIENTES = 10
TAMANHO_CARTEIRA = 400
NUM_COTACAO = 2000
NUM_CONSULTAS = 200
JANELA_W = 5
NUM_METRICAS = 2       # Quantas métricas usar por consulta (1 a 4)


ALL_METRICS = ["RET", "AVGRET", "STAB", "CONS"]

def gerar_linha_metrica():
    """Escolhe NUM_METRICAS aleatórias e monta a string da linha M."""
    escolhidas = random.sample(ALL_METRICS, NUM_METRICAS)
    return "M " + str(JANELA_W) + " " + " ".join(escolhidas), escolhidas

def gerar_consulta(id_consulta, metricas_disponiveis):
    """Gera uma linha Q com métricas e pesos aleatórios."""
    cliente = random.randint(0, NUM_CLIENTES - 1)
    n_retorno = 5
    
    # Escolhe aleatoriamente quantas métricas usar na consulta (entre 1 e as disponíveis)
    m = random.randint(1, len(metricas_disponiveis))
    metricas_consulta = random.sample(metricas_disponiveis, m)
    
    pares = ""
    for metrica in metricas_consulta:
        peso = round(random.uniform(1.0, 3.0), 1)
        pares += f" {metrica} {peso}"
    
    return f"Q {id_consulta} {cliente} {n_retorno} {m}{pares}"

def gerar_teste():
    # 1. Linha M — define métricas globais do programa
    linha_m, metricas_disponiveis = gerar_linha_metrica()
    print(linha_m)
    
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
            
    # 5. Cotações base para preencher a janela W
    for i in range(NUM_ACOES):
        for _ in range(JANELA_W):
            preco = round(random.uniform(10.0, 100.0), 2)
            print(f"P {i} {preco}")

    # 6. Fluxo de tempo: intercala P e Q
    intervalo_consulta = max(1, NUM_COTACAO // NUM_CONSULTAS)
    id_consulta = 0

    for i in range(NUM_COTACAO):
        acao = random.randint(0, NUM_ACOES - 1)
        preco = round(random.uniform(10.0, 100.0), 2)
        print(f"P {acao} {preco}")
        
        if i > 0 and i % intervalo_consulta == 0:
            print(gerar_consulta(id_consulta, metricas_disponiveis))
            id_consulta += 1

if __name__ == "__main__":
    gerar_teste()